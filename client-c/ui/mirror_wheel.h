#pragma once

#include <algorithm>

namespace rplayhub {

// Convert a desktop wheel step into the same full-screen touch gesture that the
// iPhone HID bridge accepts reliably. Keep the horizontal position under the
// pointer, but avoid starting at a screen edge or ending in system chrome.
struct MirrorWheelSwipe {
    float fx0, fy0, fx1, fy1;
    int duration_ms;
};

inline MirrorWheelSwipe mirrorWheelSwipe(float fx, float wy) {
    const float x = std::clamp(fx, 0.05f, 0.95f);
    return {x, wy > 0.0f ? 0.25f : 0.83f,
            x, wy > 0.0f ? 0.75f : 0.33f, 420};
}

} // namespace rplayhub
