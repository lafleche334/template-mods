#include <Geode/Geode.hpp>
#include <Geode/modify/CCKeyboardDispatcher.hpp>

using namespace geode::prelude;

class $modify(MonClavierRazer, CCKeyboardDispatcher) {
    bool dispatchKeyboardMSG(enumKeyCodes key, bool isKeyDown, bool isKeyRepeat) {
        if (!isKeyRepeat && isKeyDown) {
            log::info("Touche appuyée : code={}", static_cast<int>(key));
        }

        if (!isKeyRepeat && isKeyDown &&(
            key == enumKeyCodes::KEY_W ||
            key == enumKeyCodes::KEY_R ||
            key == enumKeyCodes::KEY_Up ||
            key == enumKeyCodes::KEY_Space
        )) {
            if (auto gameLayer = GJBaseGameLayer::get()) {
                gameLayer->handleButton(isKeyDown, 1, true);
                return true;
            }
        }

        return CCKeyboardDispatcher::dispatchKeyboardMSG(key, isKeyDown, isKeyRepeat);
    }
};
