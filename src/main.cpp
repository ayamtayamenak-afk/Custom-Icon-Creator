
#include <Geode/Geode.hpp>
#include <Geode/modify/GarageLayer.hpp>

using namespace geode::prelude;

class $modify(CustomIconGarage, GarageLayer) {
    bool init() {
        if (!GarageLayer::init())
            return false;

        auto winSize = CCDirector::sharedDirector()->getWinSize();

        auto sprite = ButtonSprite::create(
            "CUSTOM ICON",
            "goldFont.fnt",
            "GJ_button_01.png",
            0.7f
        );

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(CustomIconGarage::openCreator)
        );

        auto menu = CCMenu::create();
        menu->addChild(button);

        menu->setPosition(
            winSize.width - 85.f,
            winSize.height * 0.30f
        );

        this->addChild(menu, 100);

        return true;
    }

    void openCreator(CCObject*) {
        FLAlertLayer::create(
            "Custom Icon Creator",
            "Custom Icon Creator is ready!",
            "OK"
        )->show();
    }
};
