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
        KC_ESC,   LT(NUM, KC_Q), LT(NUM, KC_W), LT(NUM, KC_F), LT(NUM, KC_P), KC_B,                             KC_J,        KC_L,        KC_U,        KC_Y,        KC_MINS,     KC_DEL,
        OSL(SYM), WIN_T(KC_A),   ALT_T(KC_R),   CTL_T(KC_S),   SFT_T(KC_T),   MEH_T(KC_G),                      MEH_T(KC_M), SFT_T(KC_N), CTL_T(KC_E), ALT_T(KC_I), WIN_T(KC_O), OSL(SYM),
        XXXXXXX,  LT(NAV, KC_Z), LT(NAV, KC_X), LT(NAV, KC_C), LT(NAV, KC_D), KC_V,                             KC_K,        KC_H,        KC_COMMA,    KC_DOT,      KC_BSPC,     XXXXXXX,
        XXXXXXX,  XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,                          XXXXXXX,     XXXXXXX,     XXXXXXX,     XXXXXXX,     XXXXXXX,     XXXXXXX,
                                                                              OSL(NAV),      OSL(NUM),  KC_ENT, KC_SPC
    ),
    [1] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                      KC_PGUP, KC_HOME, KC_UP,   KC_END,  _______, _______,
        _______, OS_LGUI, OS_LALT, OS_LCTL, OS_LSFT, _______,                      KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,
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
        _______, _______, _______,     _______,   S(KC_6), S(KC_7),                      _______, KC_GRV,     KC_LBRC,    KC_RBRC,    _______,    _______,
        S(KC_4), S(KC_1), S(KC_EQL),   S(KC_8),   KC_EQL,  S(KC_BSLS),                   S(KC_3), S(KC_QUOT), S(KC_9),    S(KC_0),    S(KC_SLSH), _______,
        _______, KC_SLSH, S(KC_COMMA), S(KC_DOT), S(KC_5), S(KC_GRV),                    S(KC_2), KC_QUOT,    S(KC_LBRC), S(KC_RBRC), KC_BSLS,    _______,
        _______, _______, _______,     _______,   _______, _______,                      _______, _______,    _______,    _______,    _______,    _______,
                                                           _______, _______,    _______, _______
    ),
};

const uint16_t PROGMEM combo_F1[] = {KC_ESC, OSL(SYM), COMBO_END};
const uint16_t PROGMEM combo_F2[] = {LT(NUM, KC_Q), WIN_T(KC_A), COMBO_END};
const uint16_t PROGMEM combo_F3[] = {LT(NUM, KC_W), ALT_T(KC_R), COMBO_END};
const uint16_t PROGMEM combo_F4[] = {LT(NUM, KC_F), CTL_T(KC_S), COMBO_END};
const uint16_t PROGMEM combo_F5[] = {LT(NUM, KC_P), SFT_T(KC_T), COMBO_END};
const uint16_t PROGMEM combo_F6[] = {KC_B, MEH_T(KC_G), COMBO_END};
const uint16_t PROGMEM combo_F7[] = {KC_J, MEH_T(KC_M), COMBO_END};
const uint16_t PROGMEM combo_F8[] = {KC_L, SFT_T(KC_N), COMBO_END};
const uint16_t PROGMEM combo_F9[] = {KC_U, CTL_T(KC_E), COMBO_END};
const uint16_t PROGMEM combo_F10[] = {KC_Y, ALT_T(KC_I), COMBO_END};
const uint16_t PROGMEM combo_F11[] = {KC_MINS, WIN_T(KC_O), COMBO_END};
const uint16_t PROGMEM combo_F12[] = {KC_DEL, OSL(SYM), COMBO_END};

combo_t key_combos[] = {
    COMBO(combo_F1, KC_F1),
    COMBO(combo_F2, KC_F2),
    COMBO(combo_F3, KC_F3),
    COMBO(combo_F4, KC_F4),
    COMBO(combo_F5, KC_F5),
    COMBO(combo_F6, KC_F6),
    COMBO(combo_F7, KC_F7),
    COMBO(combo_F8, KC_F8),
    COMBO(combo_F9, KC_F9),
    COMBO(combo_F10, KC_F10),
    COMBO(combo_F11, KC_F11),
    COMBO(combo_F12, KC_F12),
};


bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
      
    // Decoroate hold for LT to NUM or NAV
    case LT(NUM, KC_Q):
    case LT(NAV, KC_Z):
      if (record->tap.count == 0 && record->event.pressed) {
        register_mods(MOD_MASK_GUI);
      } else if (record->tap.count == 0 && !record->event.pressed){
        unregister_mods(MOD_MASK_GUI);
      }
      return true;
    case LT(NUM, KC_W):
    case LT(NAV, KC_X):
      if (record->tap.count == 0 && record->event.pressed) {
        register_mods(MOD_MASK_ALT);
      } else if (record->tap.count == 0 && !record->event.pressed){
        unregister_mods(MOD_MASK_ALT);
      }
      return true;
    case LT(NUM, KC_F):
    case LT(NAV, KC_C):
      if (record->tap.count == 0 && record->event.pressed) {
        register_mods(MOD_MASK_CTRL);
      } else if (record->tap.count == 0 && !record->event.pressed){
        unregister_mods(MOD_MASK_CTRL);
      }
      return true;
    case LT(NUM, KC_P):
    case LT(NAV, KC_D):
      if (record->tap.count == 0 && record->event.pressed) {
        register_mods(MOD_MASK_SHIFT);
      } else if (record->tap.count == 0 && !record->event.pressed){
        unregister_mods(MOD_MASK_SHIFT);
      }
      return true;

    default:
      return true; // Process all other keycodes normally
  }
}
