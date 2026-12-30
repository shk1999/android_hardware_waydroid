// SPDX-License-Identifier: Apache-2.0
#include "../render-scale.h"

using waydroid::renderScale;

static_assert(renderScale(300, 100) == 2.5, "preserve the host scale by default");
static_assert(renderScale(300, 80) == 2.0, "80 percent of a 2.5x display");
static_assert(renderScale(300, 80) * 432 == 864, "logical width stays constant");
static_assert(renderScale(300, 80) * 913 == 1826, "preserve the client area");
static_assert(renderScale(360, 50) == 1.5, "allow half resolution");
static_assert(renderScale(180, 49) == 1.5, "reject values below the range");
static_assert(renderScale(180, 101) == 1.5, "reject supersampling");
