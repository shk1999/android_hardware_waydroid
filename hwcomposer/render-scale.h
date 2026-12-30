// SPDX-License-Identifier: Apache-2.0
#pragma once

#include <stdint.h>

namespace waydroid {

// wp_fractional_scale_v1 reports the compositor's scale in units of 1/120.
// Keep the logical viewport unchanged and reduce only the guest buffer size.
constexpr double renderScale(uint32_t preferred, int percent) {
    const double scale = preferred / 120.0;
    return percent >= 50 && percent < 100 ? scale * percent / 100.0 : scale;
}

} // namespace waydroid
