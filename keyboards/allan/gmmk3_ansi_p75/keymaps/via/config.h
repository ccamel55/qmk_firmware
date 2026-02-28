// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#undef RGB_MATRIX_FLAG_STEPS

#define DYNAMIC_KEYMAP_LAYER_COUNT 3

#define RGB_MATRIX_FLAG_STEPS {                                     \
    LED_FLAG_KEYLIGHT | LED_FLAG_INDICATOR | LED_FLAG_UNDERGLOW,    \
    LED_FLAG_KEYLIGHT | LED_FLAG_INDICATOR,                         \
    LED_FLAG_INDICATOR                                              \
}
