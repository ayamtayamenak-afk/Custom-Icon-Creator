
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(CustomIconMenu, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto button = CCMenuItemSpriteExtra::create(
            ButtonSprite::create("ICON", "goldFont.fnt", "GJ_button_01.png", 0.8f),
            this,
            menu_selector(CustomIconMenu::onIconCreator)
        );

        button->setScale(0.8f);
        button->setPosition({30.f, 30.f});

        this->getChildByID("bottom-menu")->addChild(button);

        return true;
    }

    void onIconCreator(CCObject*) {
        FLAlertLayer::create(
            "Custom Icon Creator",
            "Welcome to Custom Icon Creator!",
            "OK"
        )->show();
    }
};
