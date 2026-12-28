#include <Geode/Geode.hpp>
#include <Geode/modify/GJDifficultySprite.hpp>

using namespace geode::prelude;

class $modify(CustomDifficultySprite, GJDifficultySprite) {
    void updateFeatureStateFromLevel(GJGameLevel* level) {
        GJDifficultySprite::updateFeatureStateFromLevel(level);
        if (!level) return;

        std::string spriteName = "";

        if (level->m_stars == 4) {
            spriteName = "4star.png"_spr;
        } else if (level->m_stars == 7) {
            spriteName = "7star.png"_spr;
        } else if (level->m_stars == 9) {
            spriteName = "9star.png"_spr;
        }

        if (!spriteName.empty()) {
            if (auto spr = CCSprite::create(spriteName.c_str())) {
                this->setTexture(spr->getTexture());
                this->setTextureRect(spr->getTextureRect());
            }
        }
    }
};
