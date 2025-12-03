#include QMK_KEYBOARD_H
#include "version.h"
#include "keymap_german.h"
#include "keymap_nordic.h"
#include "keymap_french.h"
#include "keymap_spanish.h"
#include "keymap_hungarian.h"
#include "keymap_swedish.h"
#include "keymap_br_abnt2.h"
#include "keymap_canadian_multilingual.h"
#include "keymap_german_ch.h"
#include "keymap_jp.h"
#include "keymap_korean.h"
#include "keymap_bepo.h"
#include "keymap_italian.h"
#include "keymap_slovenian.h"
#include "keymap_lithuanian_azerty.h"
#include "keymap_danish.h"
#include "keymap_norwegian.h"
#include "keymap_portuguese.h"
#include "keymap_contributions.h"
#include "keymap_czech.h"
#include "keymap_romanian.h"
#include "keymap_russian.h"
#include "keymap_uk.h"
#include "keymap_estonian.h"
#include "keymap_belgian.h"
#include "keymap_us_international.h"
#include "keymap_croatian.h"
#include "keymap_turkish_q.h"
#include "keymap_slovak.h"
#include <lib/lib8tion/lib8tion.h>
#include <quantum.h>

#define max(X, Y) (((X) > (Y)) ? (X) : (Y))
#define min(X, Y) (((X) < (Y)) ? (X) : (Y))
#define clamp_b(x) ({ \
   __typeof__ (x) _x = x; \
   _x > 255 ? 255 : _x; })

#define KC_MAC_UNDO LGUI(KC_Z)
#define KC_MAC_CUT LGUI(KC_X)
#define KC_MAC_COPY LGUI(KC_C)
#define KC_MAC_PASTE LGUI(KC_V)
#define KC_PC_UNDO LCTL(KC_Z)
#define KC_PC_CUT LCTL(KC_X)
#define KC_PC_COPY LCTL(KC_C)
#define KC_PC_PASTE LCTL(KC_V)
#define ES_LESS_MAC KC_GRAVE
#define ES_GRTR_MAC LSFT(KC_GRAVE)
#define ES_BSLS_MAC ALGR(KC_6)
#define NO_PIPE_ALT KC_GRAVE
#define NO_BSLS_ALT KC_EQUAL
#define LSA_T(kc) MT(MOD_LSFT | MOD_LALT, kc)
#define BP_NDSH_MAC ALGR(KC_8)
#define SE_SECT_MAC ALGR(KC_6)
#define MOON_LED_LEVEL LED_LEVEL

enum custom_keycodes {
    RGB_SLD = ML_SAFE_RANGE,
    ST_MACRO_0,
    ANI_TGL,
};

enum layers {
    BASE,
    SYMB,
    MDIA,
    FUNC,
    WASD,
    ARRW,
    NAV,
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [BASE] = LAYOUT_moonlander(
    KC_ESCAPE, KC_GRAVE,   KC_1,       KC_2,                  KC_3,                   KC_4, KC_5,              KC_6,     KC_7,       KC_8,                KC_9,                   KC_0,     KC_MINUS,  KC_EQUAL,       
    KC_DELETE, KC_Q,       KC_W,       KC_F,                  KC_P,                   KC_G, LCTL(KC_V),        TG(FUNC), KC_J,       KC_L,                KC_U,                   KC_Y,     KC_SCOLON, KC_BSLASH,      
    KC_BSPACE, KC_A,       KC_R,       MT(MOD_LCTL, KC_S),    MT(MOD_LSFT, KC_T),     KC_D, LCTL(KC_C),        TG(MDIA), KC_H,       MT(MOD_LSFT, KC_N),  MT(MOD_LCTL, KC_E),     KC_I,     KC_O,      KC_QUOTE,       
    KC_LSHIFT, KC_Z,       KC_X,       KC_C,                  KC_V,                   KC_B,                              KC_K,       KC_M,                KC_COMMA,               KC_DOT,   KC_SLASH,  TT(SYMB),          
    KC_LCTRL,  LCTL(KC_X), LCTL(KC_Z), KC_LEFT,               KC_RIGHT,               KC_LGUI,                           ST_MACRO_0, KC_UP,               KC_DOWN,                TG(WASD), TG(ARRW),  _______,       
                                                                    KC_TAB, KC_SPACE, TT(NAV),                           KC_ESCAPE,  KC_ENTER, KC_LALT
  ),
  [SYMB] = LAYOUT_moonlander(
    KC_ESCAPE, KC_F1,    KC_F2,   KC_F3,       KC_F4,       KC_F5,    _______,        _______, KC_F6,   KC_F7,          KC_F8,     KC_F9,    KC_F10,             KC_F11,         
    _______,   KC_EXLM,  KC_AT,   KC_LCBR,     KC_RCBR,     KC_PIPE,  _______,        _______, KC_UP,   KC_KP_7,        KC_KP_8,   KC_KP_9,  KC_KP_ASTERISK,     KC_F12,         
    _______,   KC_HASH,  KC_DLR,  KC_LPRN,     KC_RPRN,     KC_GRAVE, _______,        _______, KC_DOWN, KC_KP_4,        KC_KP_5,   KC_KP_6,  KC_KP_PLUS,         _______, 
    _______,   KC_PERC,  KC_CIRC, KC_LBRACKET, KC_RBRACKET, KC_TILD,                           KC_AMPR, KC_KP_1,        KC_KP_2,   KC_KP_3,  KC_SLASH,        TO(0),          
    _______,   KC_COMMA, _______, _______,     _______,               _______,        _______,          KC_KP_MINUS,    KC_DOT,    KC_KP_0,  KC_KP_EQUAL,        _______, 
                                                    _______, _______, _______,        _______, _______, _______
  ),
  [MDIA] = LAYOUT_moonlander(
    AU_TOG,  _______, _______,     _______,     _______,       _______, _______,        _______, _______, _______,             _______,             _______,             _______, RESET,          
    MU_TOG,  _______, KC_MS_WH_UP, KC_MS_UP,    KC_MS_WH_DOWN, _______, _______,        TO(0),   _______, KC_AUDIO_VOL_DOWN,   KC_AUDIO_MUTE,       KC_AUDIO_VOL_UP,     _______, _______, 
    MU_MOD,  _______, KC_MS_LEFT,  KC_MS_DOWN,  KC_MS_RIGHT,   _______, _______,        _______, _______, KC_MEDIA_PREV_TRACK, KC_MEDIA_PLAY_PAUSE, KC_MEDIA_NEXT_TRACK, _______, _______, 
    _______, _______, _______,     KC_NUM_LOCK, _______,       _______,                          _______, _______,             KC_MS_BTN1,          KC_MS_BTN2,          _______, _______, 
    _______, _______, _______, _______, _______,                       ANI_TGL,        RGB_SLD,          _______, _______, _______, _______, _______, 
                                          RGB_VAI, RGB_SPI, TOGGLE_LAYER_COLOR,        MOON_LED_LEVEL, RGB_SPD, RGB_VAD
  ),
  [FUNC] = LAYOUT_moonlander(
    KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,          KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  KC_F13,  KC_F14,         
    _______, _______, _______, _______, _______, _______, KC_NO,          _______, _______, _______, _______, _______, _______, _______, 
    _______, _______, _______, _______, _______, _______, KC_NO,          TO(0),   _______, _______, _______, _______, _______, _______, 
    _______, _______, _______, _______, _______, _______,                          _______, _______, _______, _______, _______, _______, 
    _______, _______, _______, _______, _______,          _______,        _______,          _______, _______, _______, _______, _______, 
                                        _______, _______, _______,        _______, _______, _______
  ),
  [WASD] = LAYOUT_moonlander(
    _______, _______, _______, _______, _______, _______, _______,        _______, _______, _______, _______, _______,  _______, _______, 
    _______, KC_Y,    KC_Q,    KC_W,    KC_E,    KC_R,    _______,        _______, KC_T,    KC_U,    KC_UP,   KC_O,     KC_P,    _______, 
    _______, KC_G,    KC_A,    KC_S,    KC_D,    KC_F,    _______,        _______, KC_G,    KC_LEFT, KC_DOWN, KC_RIGHT, KC_B,    _______, 
    _______, KC_B,    KC_Z,    KC_X,    KC_C,    KC_V,                             KC_B,    KC_M,    KC_Y,    KC_G,     _______, _______, 
    _______, _______, _______, _______, _______,          _______,        _______,          _______, _______, _______, TO(0),    _______, 
                                        _______, _______, _______,        _______, _______, _______
  ),
  [ARRW] = LAYOUT_moonlander(
    _______, _______, _______, _______, _______,  _______, _______,       _______, KC_TAB,    KC_Q,    KC_W,    KC_E,    _______, _______, 
    _______, _______, _______, KC_UP,   _______,  _______, _______,       _______, KC_LSHIFT, KC_A,    KC_S,    KC_D,    _______, _______, 
    _______, _______, KC_LEFT, KC_DOWN, KC_RIGHT, _______, _______,       _______, KC_LCTRL,  KC_Z,    KC_X,    KC_C,    _______, _______, 
    _______, _______, _______, _______, _______,  _______,                         _______,   _______, _______, _______, _______, _______, 
    _______, _______, _______, _______, _______,           _______,       _______,            _______, _______, TO(0),   _______, _______, 
                                         _______, _______, _______,       _______, _______, _______
  ),
  [NAV]  = LAYOUT_moonlander(
    _______, _______, _______, _______, _______,  _______, _______,       _______, _______, _______,  _______, _______,  _______, _______, 
    _______, _______, _______, KC_UP,   _______,  _______, _______,       _______, _______, KC_A,     KC_I,    KC_PERC,  _______, _______, 
    _______, _______, KC_LEFT, KC_DOWN, KC_RIGHT, _______, _______,       _______, KC_V,    KC_W,     KC_E,    KC_B,     _______, _______, 
    _______, _______, _______, _______, _______,  _______,                         _______, KC_CIRC,  KC_DLR,  KC_E,     _______, _______, 
    _______, _______, _______, _______, _______,           _______,       _______,          _______, _______,  _______,  _______, _______, 
                                         _______, _______, TO(0),         _______, _______, _______
  )
};



extern rgb_config_t rgb_matrix_config;

void keyboard_post_init_user(void) {
  rgb_matrix_enable();
}


const uint8_t PROGMEM ledmap[][DRIVER_LED_TOTAL][3] = {
    [BASE] = { {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {249,81,247}, {0,0,255}, {132,255,255}, {249,81,247}, {132,255,255}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {132,255,255}, {249,81,247}, {0,0,255}, {249,81,247}, {132,255,255}, {249,81,247}, {0,0,255}, {132,255,255}, {249,81,247}, {132,255,255}, {132,255,255} },

    [SYMB] = { {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {0,0,164}, {0,0,255}, {215,255,129}, {0,0,0}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {215,255,129}, {0,0,0}, {0,0,164}, {0,0,255}, {0,0,164}, {0,0,255}, {215,255,129}, {0,0,0} },

    [MDIA] = { {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {196,146,209}, {40,207,255}, {40,207,255}, {0,0,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [FUNC] = { {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {232,255,165}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {232,255,165}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {232,255,165}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {232,255,165}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {232,255,165}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {8,255,214}, {17,170,255}, {0,0,255}, {17,170,255}, {232,138,212}, {232,255,166}, {17,170,255}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {232,255,165}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {232,255,165}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {232,255,165}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {232,255,165}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {232,255,165}, {8,255,214}, {17,170,255}, {0,0,255}, {232,138,212}, {8,255,214}, {17,170,255}, {0,0,255}, {17,170,255}, {232,138,212}, {232,255,166}, {17,170,255} },

    [WASD] = { {234,255,208}, {234,255,208}, {208,136,153}, {158,255,160}, {158,255,160}, {234,255,208}, {234,255,208}, {208,136,153}, {158,255,160}, {158,255,160}, {234,255,208}, {234,255,208}, {209,173,219}, {158,255,160}, {158,255,160}, {234,255,208}, {234,249,244}, {209,173,219}, {158,255,160}, {158,255,160}, {234,255,208}, {234,255,208}, {209,173,219}, {158,255,160}, {158,255,160}, {234,255,208}, {234,255,208}, {208,136,153}, {158,255,160}, {234,255,208}, {234,255,208}, {208,136,153}, {234,255,208}, {208,136,153}, {158,255,160}, {208,136,153}, {234,255,208}, {234,255,208}, {208,136,153}, {158,255,160}, {158,255,160}, {234,255,208}, {234,255,208}, {208,136,153}, {158,255,160}, {158,255,160}, {234,255,208}, {234,255,208}, {208,136,153}, {158,255,160}, {158,255,160}, {234,255,208}, {234,255,208}, {208,136,153}, {158,255,160}, {158,255,160}, {234,255,208}, {234,255,208}, {208,136,153}, {158,255,160}, {158,255,160}, {234,255,208}, {234,255,208}, {208,136,153}, {158,255,160}, {234,255,208}, {234,255,208}, {208,136,153}, {234,255,208}, {208,136,153}, {158,255,160}, {208,136,153} },

    [ARRW] = { {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {236,228,255}, {36,255,255}, {143,228,255}, {236,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {143,228,255}, {236,228,255}, {236,228,255}, {36,255,255}, {236,228,255}, {36,255,255}, {143,228,255}, {236,228,255} },

    [NAV]  = { {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {0,0,0}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {0,0,0}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {0,0,0}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {0,0,0}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {0,0,0}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {88,160,165}, {64,108,211}, {0,0,255}, {64,108,211}, {0,0,255}, {0,0,0}, {88,160,165}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {0,0,0}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {0,0,0}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {0,0,0}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {0,0,0}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {0,0,0}, {88,160,165}, {64,108,211}, {0,0,255}, {0,0,169}, {88,160,165}, {64,108,211}, {0,0,255}, {64,108,211}, {0,0,255}, {0,0,169}, {88,160,165} },
};

void set_layer_color(int layer) {
  for (int i = 0; i < DRIVER_LED_TOTAL; i++) {
    HSV hsv = {
        .h = pgm_read_byte(&ledmap[layer][i][0]),
        .s = pgm_read_byte(&ledmap[layer][i][1]),
        .v = pgm_read_byte(&ledmap[layer][i][2]),
    };
    if (!hsv.h && !hsv.s && !hsv.v) {
        rgb_matrix_set_color( i, 0, 0, 0 );
    } else {
        RGB rgb = hsv_to_rgb( hsv );
        float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
        rgb_matrix_set_color( i, f * rgb.r, f * rgb.g, f * rgb.b );
    }
  }
}

static bool ani_running = true;
static uint16_t heatmap_decrease_timer;
static bool decrease_heatmap_values;

static HSV effect_math(HSV hsv, int16_t dx, int16_t dy, uint8_t dist, uint16_t tick) {
    uint16_t wave_effect = tick * 2 - dist * 5;
    // uint16_t area_effect = tick + dist;

    if(wave_effect > hsv.s) wave_effect = 0;

    hsv.s = qsub8(hsv.s, wave_effect);
    return hsv;
}

void process_rgb_matrix_typing_heatmap_user(uint8_t row, uint8_t col) {
    if(g_led_config.matrix_co[row][col] == NO_LED) {
        return;
    }

    for(uint8_t i_row = 0; i_row < MATRIX_ROWS; i_row++) {
        for(uint8_t i_col = 0; i_col < MATRIX_COLS; i_col++) {
            if(g_led_config.matrix_co[row][col] == NO_LED) {
                return;
            }

            if(i_row == row && i_col == col) {
                g_rgb_frame_buffer[row][col] = qadd8(g_rgb_frame_buffer[row][col], 32);
            } else {
                led_point_t a = g_led_config.point[g_led_config.matrix_co[row][col]];
                led_point_t b = g_led_config.point[g_led_config.matrix_co[i_row][i_col]];
                int16_t dx = (int16_t)(a.x - b.x);
                int16_t dy = (int16_t)(a.y - b.y);

                uint8_t dist = sqrt16(dx * dx + dy * dy);

                if(dist <= 80) {
                    uint8_t amount = qsub8(80, dist);
                    if(amount > 20) {
                        amount = 20;
                    }

                    g_rgb_frame_buffer[i_row][i_col] = qadd8(g_rgb_frame_buffer[i_row][i_col], amount);
                }
            }
        }
    }
}

HSV hit_animations(HSV hsv, int i, int layer) {
    uint8_t count = g_last_hit_tracker.count;

    for (uint8_t j = 0; j < count; j++) {
        int16_t dx = g_led_config.point[i].x - g_last_hit_tracker.x[j];
        int16_t dy = g_led_config.point[i].y - g_last_hit_tracker.y[j];
        uint8_t dist = sqrt16(dx * dx + dy * dy);
        uint16_t tick = scale16by8(g_last_hit_tracker.tick[j], qadd8(rgb_matrix_config.speed, 1));
        hsv = effect_math(hsv, dx, dy, dist, tick);
    }

    return hsv;
}

void heatmap_effect(int layer) {

    decrease_heatmap_values = timer_elapsed(heatmap_decrease_timer) >= 25;

    if(decrease_heatmap_values) {
        heatmap_decrease_timer = timer_read();
    }

    uint8_t count = 0;
    for(uint8_t row = 0; row < MATRIX_ROWS; row++) {
        for(uint8_t col = 0; col < MATRIX_COLS; col++) {
            if(g_led_config.matrix_co[row][col] >= 0 && g_led_config.matrix_co[row][col] < DRIVER_LED_TOTAL) {
                count++;
                uint8_t val = g_rgb_frame_buffer[row][col];
                
                int i = g_led_config.matrix_co[row][col];

                HSV hsv = {
                    .h = pgm_read_byte(&ledmap[layer][i][0]),
                    .s = pgm_read_byte(&ledmap[layer][i][1]),
                    .v = pgm_read_byte(&ledmap[layer][i][2]),
                };

                hsv = hit_animations(hsv, i, layer);

                RGB rgb = hsv_to_rgb(hsv);
                rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);

                if(decrease_heatmap_values) {
                    g_rgb_frame_buffer[row][col] = qsub8(val, 2);
                }
            }
        }
    }
}


void rgb_matrix_indicators_user(void) {
    if (rawhid_state.rgb_control) {
        return;
    }
    if (keyboard_config.disable_layer_led) { return; }
    
    if(ani_running) {
        switch (biton32(layer_state)) {
            case BASE:
                heatmap_effect(BASE);
                break;
            case SYMB:
                heatmap_effect(SYMB);
                break;
            case MDIA:
                heatmap_effect(MDIA);
                break;
            case FUNC:
                heatmap_effect(FUNC);
                break;
            case WASD:
                heatmap_effect(WASD);
                break;
            case ARRW:
                heatmap_effect(ARRW);
                break;
            case NAV:
                heatmap_effect(NAV);
                break;
            default:
                if (rgb_matrix_get_flags() == LED_FLAG_NONE)
                rgb_matrix_set_color_all(0, 0, 0);
                break;
        } 
    } else {

        switch (biton32(layer_state)) {
            case BASE:
                set_layer_color(BASE);
                break;
            case SYMB:
                set_layer_color(SYMB);
                break;
            case MDIA:
                set_layer_color(MDIA);
                break;
            case FUNC:
                set_layer_color(FUNC);
                break;
            case WASD:
                set_layer_color(WASD);
                break;
            case ARRW:
                set_layer_color(ARRW);
                break;
            case NAV:
                set_layer_color(NAV);
                break;
            default:
                if (rgb_matrix_get_flags() == LED_FLAG_NONE)
                rgb_matrix_set_color_all(0, 0, 0);
                break;
        }
    }
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if(record->event.pressed) {
        process_rgb_matrix_typing_heatmap_user(record->event.key.row, record->event.key.col);
    }

  switch (keycode) {
    case ST_MACRO_0:
    if (record->event.pressed) {
      SEND_STRING(SS_LSFT(SS_TAP(X_PSCREEN)));
    }
    break;

    case RGB_SLD:
        if (rawhid_state.rgb_control) {
            return false;
        }
        if (record->event.pressed) {
            rgblight_mode(1);
        }
        return false;

        case ANI_TGL:
            if (record->event.pressed) {
                ani_running = !ani_running;
                rgb_matrix_set_color_all(0, 0, 0);
                memset(g_rgb_frame_buffer, 0, sizeof g_rgb_frame_buffer);
            }
            return false;
    }
    return true;
}



