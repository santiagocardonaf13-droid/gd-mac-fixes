#include <Geode/Geode.hpp>
#include <Geode/modify/VideoOptionsLayer.hpp>

using namespace geode::prelude;

// SDL Mod handles the window, so GD's own Borderless and Fix toggles have no effect.
class $modify(VideoOptionsLayer) {
	void hideUnused() {
		for (CCNode* node : std::initializer_list<CCNode*>{
			m_borderlessToggle, m_borderlessLabel, m_fixToggle, m_fixLabel
		}) {
			// off screen as well as hidden, because the game can show them again
			if (node) {
				node->setVisible(false);
				node->setPositionY(-10000.f);
			}
		}
	}

	bool init() {
		if (!VideoOptionsLayer::init()) return false;
		hideUnused();
		return true;
	}

	void toggleResolution() {
		VideoOptionsLayer::toggleResolution();
		hideUnused();
	}
};
