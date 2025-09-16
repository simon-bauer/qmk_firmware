// Copyright 2023 ZSA Technology Labs, Inc <@zsa>
// Copyright 2023 Christopher Courtney, aka Drashna Jael're  (@drashna) <drashna@live.com>
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layers {
  MAIN = 0,
  NAV = 1,
  NUM = 2,
  SYM = 3,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_ESC,   LT(NUM, KC_Q), LT(NUM, KC_W), LT(NUM, KC_F), LT(NUM, KC_P), LT(NUM, KC_B),                    KC_J,        KC_L,        KC_U,        KC_Y,        KC_MINS,     KC_DEL,
        OSL(SYM), WIN_T(KC_A),   ALT_T(KC_R),   CTL_T(KC_S),   SFT_T(KC_T),   MEH_T(KC_G),                      MEH_T(KC_M), SFT_T(KC_N), CTL_T(KC_E), ALT_T(KC_I), WIN_T(KC_O), OSL(SYM),
        XXXXXXX,  LT(NAV, KC_Z), LT(NAV, KC_X), LT(NAV, KC_C), LT(NAV, KC_D), LT(NAV, KC_V),                    KC_K,        KC_H,        KC_COMMA,    KC_DOT,      KC_BSPC,     XXXXXXX,
        XXXXXXX,  XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,                          XXXXXXX,     XXXXXXX,     XXXXXXX,     XXXXXXX,     XXXXXXX,     XXXXXXX,
                                                                              LT(1,KC_SPC), XXXXXXX,    KC_ENT, KC_SPC
    ),
    [1] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                      KC_PGUP, KC_HOME, KC_UP,   KC_END,  _______, _______,
        _______, _______, _______, _______, _______, _______,                      KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,
        _______, _______, _______, _______, _______, _______,                      _______, KC_WBAK, KC_TAB,  KC_WFWD, _______, _______,
        _______, _______, _______, _______, _______, _______,                      _______, _______, _______, _______, _______, _______,
                                                     _______, _______,    _______, _______
    ),
    [2] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                      _______, KC_7,    KC_8,    KC_9,    _______, _______,
        _______, _______, _______, _______, _______, _______,                      KC_0   , KC_1,    KC_2,    KC_3,    _______, _______,
        _______, _______, _______, _______, _______, _______,                      _______, KC_4,    KC_5,    KC_6,    _______, _______,
        _______, _______, _______, _______, _______, _______,                      _______, _______, _______, _______, _______, _______,
                                                     _______, _______,    _______, _______
    ),
    [3] = LAYOUT(
        RM_TOGG, QK_KB,   RM_NEXT, RGB_M_P, RM_VALD, RM_VALU,                      _______, _______, _______, _______, _______, QK_BOOT,
        _______, _______, KC_VOLD, KC_VOLU, KC_MUTE, _______,                      KC_PGUP, KC_HOME, KC_UP,   KC_END,  _______, _______,
        _______, KC_MPRV, KC_MNXT, KC_MSTP, KC_MPLY, _______,                      KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,
        _______, _______, _______, _______, _______, _______,                      _______, C(S(KC_TAB)), C(KC_TAB), _______, _______, _______,
                                                     _______, _______,    _______, _______
    ),
};
