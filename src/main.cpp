#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class $modify(MegaEditorUI, EditorUI) {
    bool init(LevelEditorLayer* editorLayer) {
        if (!EditorUI::init(editorLayer))
            return false;

        auto size = CCDirector::sharedDirector()->getWinSize();

        auto label = CCLabelBMFont::create("MEGA EDITOR", "bigFont.fnt");

        auto button = CCMenuItemLabel::create(
            label,
            this,
            menu_selector(MegaEditorUI::openMegaEditor)
        );

        button->setScale(0.55f);
        button->setPosition({size.width - 90.f, 55.f});

        auto menu = CCMenu::create(button, nullptr);
        menu->setPosition(CCPointZero);
        addChild(menu, 1000);

        return true;
    }

    void openMegaEditor(CCObject*) {
        FLAlertLayer::create(
            "MEGA EDITOR",
            "Welcome to Mega Editor!",
            "OK"
        )->show();
    }
};

$on_mod(Loaded) {
    log::info("Mega Editor loaded!");
}
