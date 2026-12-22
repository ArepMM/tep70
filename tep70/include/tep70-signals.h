#ifndef     TEP70_SIGNALS_H
#define     TEP70_SIGNALS_H

enum
{
    // Бортовой номер
    SERIAL_NUMBER = 0,

    // Вращение колёсных пар
    WHEELSET_1 = 1,
    WHEELSET_2 = 2,
    WHEELSET_3 = 3,
    WHEELSET_4 = 4,
    WHEELSET_5 = 5,
    WHEELSET_6 = 6,

    // Сигналы 7-99 - анимации первой кабины, и 107-199 - аналогичные второй кабины
    NUMBER_LIGHT = 100,
    // 101-102 - резерв

    // Резерв сигналов под штоки ТЦ и рычажные передачи
    //TROLLEY_FWD_BRAKE_MECH = 103,
    //TROLLEY_BWD_BRAKE_MECH = 104,

    // Поворот часовой и минутной стрелки на скоростемерах
    TIME_3SL2M_HOUR = 105,
    TIME_3SL2M_MINUTE = 106,

    // Кабина 1
    // Освещение
    SPOTLIGHT_FWD = 7,
    BUFFERLIGHT_FWD_L_WHITE = 8,
    BUFFERLIGHT_FWD_L_RED = 9,
    BUFFERLIGHT_FWD_R_WHITE = 10,
    BUFFERLIGHT_FWD_R_RED = 11,
    CAB1_LIGHT_CABINE = 12,
    CAB1_LIGHT_DEVICES = 13,

    // Локомотивный светофор
    CAB1_LS_WHITE = 14,
    CAB1_LS_RED = 15,
    CAB1_LS_REDYELLOW = 16,
    CAB1_LS_YELLOW = 17,
    CAB1_LS_GREEN = 18,

    // Сигнальные лампы УКБМ
    CAB1_SIGLIGHT_PROP = 19,
    CAB1_SIGLIGHT_PSS = 20,

    // Сигнальные лампы на пульте машиниста
    CAB1_SIGLIGHT_EDT1 = 21,
    CAB1_SIGLIGHT_EDT2 = 22,

    CAB1_SIGLIGHT_EPB_BRAKE = 23,
    CAB1_SIGLIGHT_EPB_HOLD = 24,
    CAB1_SIGLIGHT_EPB_CONTROL = 25,

    CAB1_SIGLIGHT_RESET_POWER = 26,
    CAB1_SIGLIGHT_OIL_TEMP = 27,
    CAB1_SIGLIGHT_OIL_PRESS = 28,
    CAB1_SIGLIGHT_ZHAL_ET1 = 29,
    CAB1_SIGLIGHT_ZHAL_ET2 = 30,
    CAB1_SIGLIGHT_NO_BATTERY_CHARGE = 31,

    // Сигнальные лампы на пульте помощника
    CAB1_SIGLIGHT_RES_FUELPUMP = 32,
    CAB1_SIGLIGHT_FIRE_L = 33,
    CAB1_SIGLIGHT_FIRE_R = 34,
    CAB1_SIGLIGHT_BRAKE_RESISTORS = 35,
    CAB1_SIGLIGHT_KALORIPHER = 36,

    // Циферблаты на пульте машиниста
    CAB1_STRELKA_GEN_CURRENT = 37,
    CAB1_STRELKA_REOSTATE_CURRENT = 38,
    CAB1_STRELKA_REF_SPEED = 39,

    CAB1_PRESSURE_BC1 = 40,
    CAB1_PRESSURE_BC2 = 41,
    CAB1_PRESSURE_FL = 42,
    CAB1_PRESSURE_BP = 43,
    CAB1_PRESSURE_ER = 44,

    CAB1_STRELKA_WATER_TEMP = 45,
    CAB1_STRELKA_OIL_TEMP = 46,
    CAB1_STRELKA_OIL_PRESS = 47,
    CAB1_STRELKA_FUEL_PRESS = 48,

    // Циферблаты на пульте помощника
    CAB1_STRELKA_BAT_VOLTAGE = 49,
    CAB1_STRELKA_BAT_CURRENT = 50,
    CAB1_STRELKA_GEN_VOLTAGE = 51,
    CAB1_STRELKA_FAILS_INDICATOR = 52,

    // Скоростемер
    CAB1_3SL2M_SPEED = 53,
    CAB1_3SL2M_SHAFT = 54,

    // Контроллер
    CAB1_IS_REVERS_HANDLE = 55,
    CAB1_KM_REVERSOR_POS = 56,
    CAB1_KM_SHTURVAL_POS = 57,
    CAB1_BRAKE_FORCE_SWITCH = 58,

    // Приборы управления тормозами
    CAB1_AUTOSTOP_IS_KEY = 59,
    CAB1_AUTOSTOP_KEY_POS = 60,
    CAB1_UBT_IS_KEY_HANDLE = 61,
    CAB1_UBT_KEY_HANDLE_POS = 62,
    CAB1_UBT_COMBINE_CRANE_POS = 63,
    CAB1_BRAKE_CRANE_HANDLE_POS = 64,
    CAB1_LOCO_CRANE_HANDLE_POS = 65,

    // Автоматические защитные выключатели на пульте машиниста
    CAB1_AZV_CABINE_LIGHT = 66,
    CAB1_AZV_PANEL_LIGHT = 67,
    CAB1_AZV_COMMON_CONTROL = 68,
    CAB1_AZV_LOCO_CONTROL = 69,
    CAB1_AZV_FUEL_PUMP = 70,
    CAB1_AZV_EDT_ON = 71,
    CAB1_AZV_EPB_ON = 72,
    CAB1_AZV_EPB_POWER = 73,
    CAB1_AZV_SPOTLIGHT_LOW = 74,
    CAB1_AZV_SPOTLIGHT_HIGH = 75,

    // Тумблеры на пульте машиниста
    CAB1_TUMBLER_FIELD_WEAK1 = 76,
    CAB1_TUMBLER_FIELD_WEAK2 = 77,
    CAB1_TUMBLER_WATER_ZALUZI = 78,
    CAB1_TUMBLER_OIL_ZALUZI = 79,

    // Тумблеры на пульте помощника
    CAB1_TUMBLER_VOLTMETER = 80,
    CAB1_TUMBLER_DISEL_STOP = 81,
    CAB1_TUMBLER_BUFFERLIGHT_L = 82,
    CAB1_TUMBLER_BUFFERLIGHT_R = 83,
    CAB1_TUMBLER_NUMBER_LIGHT = 84,
    CAB1_TUMBLER_PANEL_POM_LIGHT = 85,
    CAB1_TUMBLER_RESERVE_LIGHT = 86,
    CAB1_TUMBLER_CAB_HEATER = 87,
    CAB1_TUMBLER_CAB_FAN = 88,

    // Кнопки на панели машиниста
    CAB1_BUTTON_DISEL_START = 89,
    CAB1_BUTTON_BRAKE_RELEASE = 90,
    CAB1_BUTTON_CALL_FROM_MASHINERY = 91,
    CAB1_BUTTON_SAND = 92,
    CAB1_BUTTON_TIFON = 93,
    CAB1_BUTTON_WHISTLE = 94,
    CAB1_BUTTON_RB = 95,

    CAB1_BUTTON_RBS = 96,
    CAB1_BUTTON_RBP = 97,

    CAB1_EMERGENCY_STOP = 98,
    // Тумблер ПСС (декоративный, не влияет на схему)
    CAB1_TUMBLER_PSS = 99,

    // Кабина 2
    // Освещение
    SPOTLIGHT_BWD = 107,
    BUFFERLIGHT_BWD_L_WHITE = 108,
    BUFFERLIGHT_BWD_L_RED = 109,
    BUFFERLIGHT_BWD_R_WHITE = 110,
    BUFFERLIGHT_BWD_R_RED = 111,
    CAB2_LIGHT_CABINE = 112,
    CAB2_LIGHT_DEVICES = 113,

    // Локомотивный светофор
    CAB2_LS_WHITE = 114,
    CAB2_LS_RED = 115,
    CAB2_LS_REDYELLOW = 116,
    CAB2_LS_YELLOW = 117,
    CAB2_LS_GREEN = 118,

    // Сигнальные лампы УКБМ
    CAB2_SIGLIGHT_PROP = 119,
    CAB2_SIGLIGHT_PSS = 120,

    // Сигнальные лампы на пульте машиниста
    CAB2_SIGLIGHT_EDT1 = 121,
    CAB2_SIGLIGHT_EDT2 = 122,

    CAB2_SIGLIGHT_EPB_BRAKE = 123,
    CAB2_SIGLIGHT_EPB_HOLD = 124,
    CAB2_SIGLIGHT_EPB_CONTROL = 125,

    CAB2_SIGLIGHT_RESET_POWER = 126,
    CAB2_SIGLIGHT_OIL_TEMP = 127,
    CAB2_SIGLIGHT_OIL_PRESS = 128,
    CAB2_SIGLIGHT_ZHAL_ET1 = 129,
    CAB2_SIGLIGHT_ZHAL_ET2 = 130,
    CAB2_SIGLIGHT_NO_BATTERY_CHARGE = 131,

    // Сигнальные лампы на пульте помощника
    CAB2_SIGLIGHT_RES_FUELPUMP = 132,
    CAB2_SIGLIGHT_FIRE_L = 133,
    CAB2_SIGLIGHT_FIRE_R = 134,
    CAB2_SIGLIGHT_BRAKE_RESISTORS = 135,
    CAB2_SIGLIGHT_KALORIPHER = 136,

    // Циферблаты на пульте машиниста
    CAB2_STRELKA_GEN_CURRENT = 137,
    CAB2_STRELKA_REOSTATE_CURRENT = 138,
    CAB2_STRELKA_REF_SPEED = 139,

    CAB2_PRESSURE_BC1 = 140,
    CAB2_PRESSURE_BC2 = 141,
    CAB2_PRESSURE_FL = 142,
    CAB2_PRESSURE_BP = 143,
    CAB2_PRESSURE_ER = 144,

    CAB2_STRELKA_WATER_TEMP = 145,
    CAB2_STRELKA_OIL_TEMP = 146,
    CAB2_STRELKA_OIL_PRESS = 147,
    CAB2_STRELKA_FUEL_PRESS = 148,

    // Циферблаты на пульте помощника
    CAB2_STRELKA_BAT_VOLTAGE = 149,
    CAB2_STRELKA_BAT_CURRENT = 150,
    CAB2_STRELKA_GEN_VOLTAGE = 151,
    CAB2_STRELKA_FAILS_INDICATOR = 152,

    // Скоростемер
    CAB2_3SL2M_SPEED = 153,
    CAB2_3SL2M_SHAFT = 154,

    // Контроллер
    CAB2_IS_REVERS_HANDLE = 155,
    CAB2_KM_REVERSOR_POS = 156,
    CAB2_KM_SHTURVAL_POS = 157,
    CAB2_BRAKE_FORCE_SWITCH = 158,

    // Приборы управления тормозами
    CAB2_AUTOSTOP_IS_KEY = 159,
    CAB2_AUTOSTOP_KEY_POS = 160,
    CAB2_UBT_IS_KEY_HANDLE = 161,
    CAB2_UBT_KEY_HANDLE_POS = 162,
    CAB2_UBT_COMBINE_CRANE_POS = 163,
    CAB2_BRAKE_CRANE_HANDLE_POS = 164,
    CAB2_LOCO_CRANE_HANDLE_POS = 165,

    // Автоматические защитные выключатели на пульте машиниста
    CAB2_AZV_CABINE_LIGHT = 166,
    CAB2_AZV_PANEL_LIGHT = 167,
    CAB2_AZV_COMMON_CONTROL = 168,
    CAB2_AZV_LOCO_CONTROL = 169,
    CAB2_AZV_FUEL_PUMP = 170,
    CAB2_AZV_EDT_ON = 171,
    CAB2_AZV_EPB_ON = 172,
    CAB2_AZV_EPB_POWER = 173,
    CAB2_AZV_SPOTLIGHT_LOW = 174,
    CAB2_AZV_SPOTLIGHT_HIGH = 175,

    // Тумблеры на пульте машиниста
    CAB2_TUMBLER_FIELD_WEAK1 = 176,
    CAB2_TUMBLER_FIELD_WEAK2 = 177,
    CAB2_TUMBLER_WATER_ZALUZI = 178,
    CAB2_TUMBLER_OIL_ZALUZI = 179,

    // Тумблеры на пульте помощника
    CAB2_TUMBLER_VOLTMETER = 180,
    CAB2_TUMBLER_DISEL_STOP = 181,
    // Ещё какие-то тумблеры на пульте помощника
    CAB2_TUMBLER_BUFFERLIGHT_L = 182,
    CAB2_TUMBLER_BUFFERLIGHT_R = 183,
    CAB2_TUMBLER_NUMBER_LIGHT = 184,
    CAB2_TUMBLER_PANEL_POM_LIGHT = 185,
    CAB2_TUMBLER_RESERVE_LIGHT = 186,
    CAB2_TUMBLER_CAB_HEATER = 187,
    CAB2_TUMBLER_CAB_FAN = 188,

    // Кнопки на панели машиниста
    CAB2_BUTTON_DISEL_START = 189,
    CAB2_BUTTON_BRAKE_RELEASE = 190,
    CAB2_BUTTON_CALL_FROM_MASHINERY = 191,
    CAB2_BUTTON_SAND = 192,
    CAB2_BUTTON_TIFON = 193,
    CAB2_BUTTON_WHISTLE = 194,
    CAB2_BUTTON_RB = 195,

    CAB2_BUTTON_RBS = 196,
    CAB2_BUTTON_RBP = 197,

    CAB2_EMERGENCY_STOP = 198,
    // Тумблер ПСС (декоративный, не влияет на схему)
    CAB2_TUMBLER_PSS = 199,


    // Озвучка
    // Кабина 1
    SOUND_FWD_SVISTOK = 200,
    SOUND_FWD_TIFON = 201,

    CAB1_SOUND_INSERT_REVERS_HANDLE = 202,
    CAB1_SOUND_REMOVE_REVERS_HANDLE = 203,
    CAB1_SOUND_REVERS_CHANGE_POS = 204,
    CAB1_SOUND_CONTROLLER_CHANGE_POS = 205,

    CAB1_SOUND_INSERT_BRAKE_LOCK_HANDLE = 206,
    CAB1_SOUND_REMOVE_BRAKE_LOCK_HANDLE = 207,
    CAB1_SOUND_BRAKE_LOCK_CHANGE_LOCK_POS = 208,
    CAB1_SOUND_BRAKE_LOCK_CHANGE_COMB_POS = 209,
    CAB1_SOUND_BRAKE_LOCK_BP_DRAIN_FLOW = 210,
    CAB1_SOUND_BRAKE_CRANE_CHANGE_POS = 211,
    CAB1_SOUND_BRAKE_CRANE_ER_STAB_FLOW = 212,
    CAB1_SOUND_BRAKE_CRANE_ER_FILL_FLOW = 213,
    CAB1_SOUND_BRAKE_CRANE_ER_DRAIN_FLOW = 214,
    CAB1_SOUND_BRAKE_CRANE_BP_FILL_FLOW = 215,
    CAB1_SOUND_BRAKE_CRANE_BP_DRAIN_FLOW = 216,
    CAB1_SOUND_LOCO_CRANE_CHANGE_POS = 217,
    CAB1_SOUND_LOCO_CRANE_BC_FILL_FLOW = 218,
    CAB1_SOUND_LOCO_CRANE_BC_DRAIN_FLOW = 219,

    CAB1_SOUND_AZV_CABINE_LIGHT = 220,
    CAB1_SOUND_AZV_PANEL_LIGHT = 221,
    CAB1_SOUND_AZV_COMMON_CONTROL = 222,
    CAB1_SOUND_AZV_LOCO_CONTROL = 223,
    CAB1_SOUND_AZV_FUEL_PUMP = 224,
    CAB1_SOUND_AZV_EDT_ON = 225,
    CAB1_SOUND_AZV_EPB_ON = 226,
    CAB1_SOUND_AZV_EPB_POWER = 227,
    CAB1_SOUND_AZV_SPOTLIGHT_LOW = 228,
    CAB1_SOUND_AZV_SPOTLIGHT_HIGH = 229,

    CAB1_SOUND_TUMBLER_FIELD_WEAK1 = 230,
    CAB1_SOUND_TUMBLER_FIELD_WEAK2 = 231,
    CAB1_SOUND_TUMBLER_WATER_ZALUZI = 232,
    CAB1_SOUND_TUMBLER_OIL_ZALUZI = 233,

    CAB1_SOUND_TUMBLER_VOLTMETER = 234,
    CAB1_SOUND_TUMBLER_DISEL_STOP = 235,
    CAB1_SOUND_TUMBLER_BUFFERLIGHT_L = 236,
    CAB1_SOUND_TUMBLER_BUFFERLIGHT_R = 237,
    CAB1_SOUND_TUMBLER_NUMBER_LIGHT = 238,
    CAB1_SOUND_TUMBLER_PANEL_POM_LIGHT = 239,
    CAB1_SOUND_TUMBLER_RESERVE_LIGHT = 240,
    CAB1_SOUND_TUMBLER_CAB_HEATER = 241,
    CAB1_SOUND_TUMBLER_CAB_FAN = 242,

    CAB1_SOUND_EPK_INSERT_KEY = 243,
    CAB1_SOUND_EPK_REMOVE_KEY = 244,
    CAB1_SOUND_EPK_KEY_ON = 245,
    CAB1_SOUND_EPK_KEY_OFF = 246,
    CAB1_SOUND_AUTOSTOP_WHISTLE = 247,

    CAB1_SOUND_BRAKE_FORCE_SWITCH = 248,
    CAB1_SOUND_SKOROSTEMER = 249,

    // Кабина 2
    SOUND_BWD_SVISTOK = 250,
    SOUND_BWD_TIFON = 251,

    CAB2_SOUND_INSERT_REVERS_HANDLE = 252,
    CAB2_SOUND_REMOVE_REVERS_HANDLE = 253,
    CAB2_SOUND_REVERS_CHANGE_POS = 254,
    CAB2_SOUND_CONTROLLER_CHANGE_POS = 255,

    CAB2_SOUND_INSERT_BRAKE_LOCK_HANDLE = 256,
    CAB2_SOUND_REMOVE_BRAKE_LOCK_HANDLE = 257,
    CAB2_SOUND_BRAKE_LOCK_CHANGE_LOCK_POS = 258,
    CAB2_SOUND_BRAKE_LOCK_CHANGE_COMB_POS = 259,
    CAB2_SOUND_BRAKE_LOCK_BP_DRAIN_FLOW = 260,
    CAB2_SOUND_BRAKE_CRANE_CHANGE_POS = 261,
    CAB2_SOUND_BRAKE_CRANE_ER_STAB_FLOW = 262,
    CAB2_SOUND_BRAKE_CRANE_ER_FILL_FLOW = 263,
    CAB2_SOUND_BRAKE_CRANE_ER_DRAIN_FLOW = 264,
    CAB2_SOUND_BRAKE_CRANE_BP_FILL_FLOW = 265,
    CAB2_SOUND_BRAKE_CRANE_BP_DRAIN_FLOW = 266,
    CAB2_SOUND_LOCO_CRANE_CHANGE_POS = 267,
    CAB2_SOUND_LOCO_CRANE_BC_FILL_FLOW = 268,
    CAB2_SOUND_LOCO_CRANE_BC_DRAIN_FLOW = 269,

    CAB2_SOUND_AZV_CABINE_LIGHT = 270,
    CAB2_SOUND_AZV_PANEL_LIGHT = 271,
    CAB2_SOUND_AZV_COMMON_CONTROL = 272,
    CAB2_SOUND_AZV_LOCO_CONTROL = 273,
    CAB2_SOUND_AZV_FUEL_PUMP = 274,
    CAB2_SOUND_AZV_EDT_ON = 275,
    CAB2_SOUND_AZV_EPB_ON = 276,
    CAB2_SOUND_AZV_EPB_POWER = 277,
    CAB2_SOUND_AZV_SPOTLIGHT_LOW = 278,
    CAB2_SOUND_AZV_SPOTLIGHT_HIGH = 279,

    CAB2_SOUND_TUMBLER_FIELD_WEAK1 = 280,
    CAB2_SOUND_TUMBLER_FIELD_WEAK2 = 281,
    CAB2_SOUND_TUMBLER_WATER_ZALUZI = 282,
    CAB2_SOUND_TUMBLER_OIL_ZALUZI = 283,

    CAB2_SOUND_TUMBLER_VOLTMETER = 284,
    CAB2_SOUND_TUMBLER_DISEL_STOP = 285,
    CAB2_SOUND_TUMBLER_BUFFERLIGHT_L = 286,
    CAB2_SOUND_TUMBLER_BUFFERLIGHT_R = 287,
    CAB2_SOUND_TUMBLER_NUMBER_LIGHT = 288,
    CAB2_SOUND_TUMBLER_PANEL_POM_LIGHT = 289,
    CAB2_SOUND_TUMBLER_RESERVE_LIGHT = 290,
    CAB2_SOUND_TUMBLER_CAB_HEATER = 291,
    CAB2_SOUND_TUMBLER_CAB_FAN = 292,

    CAB2_SOUND_EPK_INSERT_KEY = 293,
    CAB2_SOUND_EPK_REMOVE_KEY = 294,
    CAB2_SOUND_EPK_KEY_ON = 295,
    CAB2_SOUND_EPK_KEY_OFF = 296,
    CAB2_SOUND_AUTOSTOP_WHISTLE = 297,

    CAB2_SOUND_BRAKE_FORCE_SWITCH = 298,
    CAB2_SOUND_SKOROSTEMER = 299,

    // Перестуки
    SOUND_5_10 = 301,
    SOUND_10_20 = 302,
    SOUND_20_30 = 303,
    SOUND_30_40 = 304,
    SOUND_40_50 = 305,
    SOUND_50_60 = 306,
    SOUND_60_70 = 307,
    SOUND_70_80 = 308,
    SOUND_80_90 = 309,
    SOUND_90_100 = 310,
    SOUND_100_110 = 311,
    SOUND_110_120 = 312,
    SOUND_120_130 = 313,
    SOUND_130_140 = 314,
    SOUND_140_X = 315,

    // Дизель
    SOUND_DISEL_X0 = 316,
    SOUND_DISEL_X1 = 317,
    SOUND_DISEL_X2 = 318,
    SOUND_DISEL_X3 = 319,
    SOUND_DISEL_X4 = 320,
    SOUND_DISEL_X5 = 321,
    SOUND_DISEL_X6 = 322,
    SOUND_DISEL_X7 = 323,
    SOUND_DISEL_X8 = 324,
    SOUND_DISEL_X9 = 325,
    SOUND_DISEL_X10 = 326,
    SOUND_DISEL_X11 = 327,
    SOUND_DISEL_X12 = 328,
    SOUND_DISEL_X13 = 329,
    SOUND_DISEL_X14 = 330,
    SOUND_DISEL_X15 = 331,

    // Реле и контакторы
    SOUND_KONTACTOR_FUEL_PUMP = 332,
    SOUND_RU8 = 333,
    SOUND_KONTACTOR_OIL_PUMP = 334,
    SOUND_OIL_PUMP_TIME_RELAY = 335,
    SOUND_STARTER_TIME_RELAY = 336,
    SOUND_STARTER_KONTACTOR = 337,
    SOUND_RU10 = 338,
    SOUND_RU6 = 339,
    SOUND_RU42 = 340,
    SOUND_RU7 = 341,
    SOUND_RU15 = 342,
    SOUND_MV6 = 343,
    SOUND_VTN = 344,
    SOUND_RU4 = 345,
    SOUND_RV4 = 346,
    SOUND_RV9 = 347,
    SOUND_KRN = 348,
    SOUND_RU18 = 349,
    SOUND_KTK1 = 350,
    SOUND_RV6 = 351,
    SOUND_KVV = 352,
    SOUND_KVG = 353,
    SOUND_KSH1 = 354,
    SOUND_KSH2 = 355,
    SOUND_RU1 = 356,
    SOUND_KTK2 = 357,

    SOUND_AZV_MOTOR_COMPRESSOR = 358,

    // Оборудование
    SOUND_MOTOR_COMPRESSOR = 359,
    SOUND_FUEL_PUMP = 360,
    SOUND_OIL_PUMP = 361,
    SOUND_STARTER_GENERATOR = 362,

    // Песочница
    SOUND_SAND_DELIVERY = 363,

    // Кнопки пульта помощника
    CAB1_BUTTON_WHISTLE_POM = 364,
    CAB1_BUTTON_TIFON_POM = 365,
    CAB2_BUTTON_WHISTLE_POM = 366,
    CAB2_BUTTON_TIFON_POM = 367,

    // Звук тумблера ПСС (декоративный)
    CAB1_SOUND_TUMBLER_PSS = 368,
    CAB2_SOUND_TUMBLER_PSS = 369,

    VVK_BLINDS_DOOR_ACTION = 370,
    VVK_DOOR_ACTION = 371,

    // Анимация положения АЗВ компрессора
    AZV_MOTOR_COMPRESSOR_POS = 372,

    // Анимации положения АЗВ ВВК
    AZV_BUFFER_LIGHTS_POS     = 373,
    AZV_CONTROL_CIRCUIT_POS   = 374,
    AZV_DISEL_LIGHT_POS       = 375,
    AZV_EPK_POWER_MINUS_POS   = 376,
    AZV_EPK_POWER_PLUS_POS    = 377,
    AZV_FIRE_ALARM_POS        = 378,
    AZV_FUEL_PUMP_POS         = 379,
    AZV_HEATER_POS            = 380,
    AZV_SOCKETS_POWER_POS     = 381,
    AZV_SOCKETS_POWER_2_POS   = 382,
    AZV_TROLLEYS_LIGHT_POS    = 383,
    AZV_VVK_LIGHT_POS         = 384,
    AZV_WATCH_DISEL_LIGHT_POS = 385,

    // Звуки АЗВ ВВК
    SOUND_AZV_BUFFER_LIGHTS     = 386,
    SOUND_AZV_CONTROL_CIRCUIT   = 387,
    SOUND_AZV_DISEL_LIGHT       = 388,
    SOUND_AZV_EPK_POWER_MINUS   = 389,
    SOUND_AZV_EPK_POWER_PLUS    = 390,
    SOUND_AZV_FIRE_ALARM        = 391,
    SOUND_AZV_FUEL_PUMP_VVK     = 392,
    SOUND_AZV_HEATER            = 393,
    SOUND_AZV_SOCKETS_POWER     = 394,
    SOUND_AZV_SOCKETS_POWER_2   = 395,
    SOUND_AZV_TROLLEYS_LIGHT    = 396,
    SOUND_AZV_VVK_LIGHT         = 397,
    SOUND_AZV_WATCH_DISEL_LIGHT = 398,

    // Позиции органов панели ВВК
    VVK_EDT_TUMBLER_POS         = 399,
    VVK_SHUNTING_TUMBLER_POS    = 400,
    VVK_MANUAL_FUEL_PUMP_POS    = 401,
    VVK_RESERVED_FUEL_PUMP_POS  = 402,
    VVK_AUTOSTOP_TUMBLER_POS    = 403,
    VVK_ISOLATION_CHECK_POS     = 404,
    VVK_FOUND_GROUND_SWITCH_POS = 405,
    VVK_GROUND_RELAY_BUTTON_POS = 406,
    VVK_KEEP_FUEL_PUMP_BUTTON_POS = 407,    

    // Звуки органов панели ВВК (без кнопок)
    SOUND_VVK_EDT_TUMBLER       = 408,
    SOUND_VVK_SHUNTING_TUMBLER  = 409,
    SOUND_VVK_MANUAL_FUEL_PUMP  = 410,
    SOUND_VVK_RESERVED_FUEL_PUMP = 411,
    SOUND_VVK_AUTOSTOP_TUMBLER  = 412,
    SOUND_VVK_ISOLATION_CHECK   = 413,
    SOUND_VVK_FOUND_GROUND_SWITCH = 414,

    VVK_V_MINUS_BUTTON_POS        = 415,
    VVK_V_PLUS_BUTTON_POS         = 416,

    // Позиции тумблеров ОМ
    TUMBLER_OM1_POS = 417,
    TUMBLER_OM2_POS = 418,
    TUMBLER_OM3_POS = 419,
    TUMBLER_OM4_POS = 420,
    TUMBLER_OM5_POS = 421,
    TUMBLER_OM6_POS = 422,

    // Звуки тумблеров ОМ
    SOUND_TUMBLER_OM1 = 423,
    SOUND_TUMBLER_OM2 = 424,
    SOUND_TUMBLER_OM3 = 425,
    SOUND_TUMBLER_OM4 = 426,
    SOUND_TUMBLER_OM5 = 427,
    SOUND_TUMBLER_OM6 = 428,

    // Позиции переключателей ВВК
    VVK_SW_PA1_POS = 429,
    VVK_SW_PA2_POS = 430,
    VVK_SW_KB1_POS = 431,
    VVK_SW_KB2_POS = 432,
    VVK_SW_RC1_POS = 433,
    VVK_SW_RC2_POS = 434,

    // Звуки переключателей ВВК
    SOUND_VVK_SW_PA1 = 435,
    SOUND_VVK_SW_PA2 = 436,
    SOUND_VVK_SW_KB1 = 437,
    SOUND_VVK_SW_KB2 = 438,
    SOUND_VVK_SW_RC1 = 439,
    SOUND_VVK_SW_RC2 = 440,

    // Позиция тумблера числа тепловозов
    TUMBLER_LOCO_COUNT_POS = 441,

    // Звук тумблера числа тепловозов
    SOUND_TUMBLER_LOCO_COUNT = 442,

    // Позиция рубильника АКБ
    ACCUM_SWITCH_POS = 443,

    // Звук рубильника АКБ
    SOUND_ACCUM_SWITCH = 444,

    CABINE1_DOOR_ACTION = 445,
    CABINE2_DOOR_ACTION = 446,

    // Позиции тумблеров отопления
    CAB1_TUMBLER_HEATER_POS = 447,
    CAB2_TUMBLER_HEATER_POS = 448,

    // Позиции АЗВ вентиляции
    CAB1_AZV_VENT_POS = 449,
    CAB2_AZV_VENT_POS = 450,

    // Звуки тумблеров отопления
    SOUND_CAB1_TUMBLER_HEATER = 451,
    SOUND_CAB2_TUMBLER_HEATER = 452,

    // Звуки АЗВ вентиляции
    SOUND_CAB1_AZV_VENT = 453,
    SOUND_CAB2_AZV_VENT = 454,

    // Позиции регуляторов подсветки приборов
    CAB1_GAUGES_LIGHT_POS = 455,
    CAB2_GAUGES_LIGHT_POS = 456,

    // Позиции регуляторов подсветки расписания
    CAB1_TIMETABLE_LIGHT_POS = 457,
    CAB2_TIMETABLE_LIGHT_POS = 458,

    // Позиции тумблеров освещения кабины (собственная анимация)
    CAB1_TUMBLER_CABINE_LIGHT_POS = 459,
    CAB2_TUMBLER_CABINE_LIGHT_POS = 460,

    // Звуки тумблеров освещения кабины
    SOUND_CAB1_TUMBLER_CABINE_LIGHT = 461,
    SOUND_CAB2_TUMBLER_CABINE_LIGHT = 462,

    TOP_BLINDS_ACTION = 463,
    EDT_BLINDS_ACTION = 464,

    WATER_BLINDS_ACTION = 465,
    OIL_BLINDS_ACTION = 466,

    // Звуки жалюзи
    SOUND_WATER_BLINDS_OPEN = 467,
    SOUND_WATER_BLINDS_CLOSE = 468,
    SOUND_OIL_BLINDS_OPEN = 469,
    SOUND_OIL_BLINDS_CLOSE = 470,
    SOUND_TOP_BLINDS_OPEN = 471,
    SOUND_TOP_BLINDS_CLOSE = 472,

    // Вращение вентиляторов охлаждения
    COOLER_FAN_HOT_ROTATION = 473,
    COOLER_FAN_COLD_ROTATION = 474,

    // Тумблеры пульта (новые)
    CAB1_TUMBLER_GAUGES_POWER = 475,
    CAB2_TUMBLER_GAUGES_POWER = 476,
    CAB1_TUMBLER_RADIO_KV = 477,
    CAB2_TUMBLER_RADIO_KV = 478,
    CAB1_TUMBLER_RADIO_UKV = 479,
    CAB2_TUMBLER_RADIO_UKV = 480,
    CAB1_TUMBLER_ALSN_FREQ = 481,
    CAB2_TUMBLER_ALSN_FREQ = 482,

    // Звуки тумблеров пульта
    SOUND_CAB1_TUMBLER_GAUGES_POWER = 483,
    SOUND_CAB2_TUMBLER_GAUGES_POWER = 484,
    SOUND_CAB1_TUMBLER_RADIO_KV = 485,
    SOUND_CAB2_TUMBLER_RADIO_KV = 486,
    SOUND_CAB1_TUMBLER_RADIO_UKV = 487,
    SOUND_CAB2_TUMBLER_RADIO_UKV = 488,
    SOUND_CAB1_TUMBLER_ALSN_FREQ = 489,
    SOUND_CAB2_TUMBLER_ALSN_FREQ = 490,

    // Кнопки пульта
    CAB1_BUTTON_MANEUVER = 491,
    CAB2_BUTTON_MANEUVER = 492,
    CAB1_BUTTON_SVISTOK_MANEUVER = 493,
    CAB2_BUTTON_SVISTOK_MANEUVER = 494,

    // Звуки кнопок пульта
    SOUND_CAB1_BUTTON_MANEUVER = 495,
    SOUND_CAB2_BUTTON_MANEUVER = 496,
    SOUND_CAB1_BUTTON_SVISTOK_MANEUVER = 497,
    SOUND_CAB2_BUTTON_SVISTOK_MANEUVER = 498,

    // Кнопки новые
    CAB1_BUTTON_CALL_DRIVER_ASSISTANT = 499,
    CAB2_BUTTON_CALL_DRIVER_ASSISTANT = 500,
    CAB1_BUTTON_CHECK_EDT = 501,
    CAB2_BUTTON_CHECK_EDT = 502,
    CAB1_BUTTON_CHECK_FIRE_ALARM = 503,
    CAB2_BUTTON_CHECK_FIRE_ALARM = 504,
    CAB1_BUTTON_FIND_TROUBLES = 505,
    CAB2_BUTTON_FIND_TROUBLES = 506,
    CAB1_RESET_SET_PROTECTIONS = 507,
    CAB2_RESET_SET_PROTECTIONS = 508,
    CAB1_BUTTON_EMPTY1 = 509,
    CAB2_BUTTON_EMPTY1 = 510,
    CAB1_BUTTON_EMPTY2 = 511,
    CAB2_BUTTON_EMPTY2 = 512,

    // Положение регулятора стеклоочистителя машиниста
    CAB1_WIPER_REGULATOR_POS = 513,
    CAB2_WIPER_REGULATOR_POS = 514,

    // Положение регулятора стеклоочистителя помощника
    CAB1_WIPER_REGULATOR_POM_POS = 515,
    CAB2_WIPER_REGULATOR_POM_POS = 516,

    // Положение маховика ручного тормоза
    HANDBRAKE_POS = 517,

    // Освещение тележек
    TROLLEY_LIGHT = 518,

    // Звук вентиляторов холодильника
    SOUND_COOLER_FAN_HOT = 519,
    SOUND_COOLER_FAN_COLD = 520,

    // Звук жалюзи ЭДТ
    SOUND_EDT_BLINDS_OPEN = 521,
    SOUND_EDT_BLINDS_CLOSE = 522,


    // Рукава питательной магистрали
    HOSE_FL_FWD_ANGLE_SIDE = 523,   ///< Поворот переднего рукава ПМ влево-вправо (0.0 .. 2.0), радиан
    HOSE_FL_FWD_ANGLE_DOWN = 524,   ///< Поворот переднего рукава ПМ вниз-вверх (0.0 .. 2.0), радиан
    HOSE_FL_FWD_ANGLE_HEAD_UP = 525,///< Поворот передней соединительной головки ПМ вниз-вверх (0.0 .. 2.0), радиан
    ANGLECOCK_FL_FWD_STATE = 526,   ///< Рукоятка переднего концевого крана ПМ

    HOSE_FL_BWD_ANGLE_SIDE = 527,   ///< Поворот заднего рукава ПМ влево-вправо (0.0 .. 2.0), радиан
    HOSE_FL_BWD_ANGLE_DOWN = 528,   ///< Поворот заднего рукава ПМ вниз-вверх (0.0 .. 2.0), радиан
    HOSE_FL_BWD_ANGLE_HEAD_UP = 529,///< Поворот задней соединительной головки ПМ вниз-вверх (0.0 .. 2.0), радиан
    ANGLECOCK_FL_BWD_STATE = 530,   ///< Рукоятка заднего концевого крана ПМ

    // Рукава тормозной магистрали
    HOSE_BP_FWD_ANGLE_SIDE = 531,   ///< Поворот переднего рукава ТМ влево-вправо (0.0 .. 2.0), радиан
    HOSE_BP_FWD_ANGLE_DOWN = 532,   ///< Поворот переднего рукава ТМ вниз-вверх (0.0 .. 2.0), радиан
    HOSE_BP_FWD_ANGLE_HEAD_UP = 533,///< Поворот передней соединительной головки ТМ вниз-вверх (0.0 .. 2.0), радиан
    ANGLECOCK_BP_FWD_STATE = 534,   ///< Рукоятка переднего концевого крана ТМ
    HOSE_BP_FWD_HOLDER_STATE = 535, ///< Рукоятка переднего кронштейна ТМ
    HOSE_BP_FWD_SLOPE_STATE = 536,  ///< Боковой изгиб переднего рукава ТМ к кронштейну

    HOSE_BP_BWD_ANGLE_SIDE = 537,   ///< Поворот заднего рукава ТМ влево-вправо (0.0 .. 2.0), радиан
    HOSE_BP_BWD_ANGLE_DOWN = 538,   ///< Поворот заднего рукава ТМ вниз-вверх (0.0 .. 2.0), радиан
    HOSE_BP_BWD_ANGLE_HEAD_UP = 539,///< Поворот задней соединительной головки ТМ вниз-вверх (0.0 .. 2.0), радиан
    ANGLECOCK_BP_BWD_STATE = 540,   ///< Рукоятка заднего концевого крана ТМ
    HOSE_BP_BWD_HOLDER_STATE = 541, ///< Рукоятка заднего кронштейна ТМ
    HOSE_BP_BWD_SLOPE_STATE = 542,  ///< Боковой изгиб заднего рукава ТМ к кронштейну

    // Рукава магистрали тормозных цилиндров
    HOSE_BC_FWD_ANGLE_SIDE = 543,   ///< Поворот переднего рукава ТЦ влево-вправо (0.0 .. 2.0), радиан
    HOSE_BC_FWD_ANGLE_DOWN = 544,   ///< Поворот переднего рукава ТЦ вниз-вверх (0.0 .. 2.0), радиан
    HOSE_BC_FWD_ANGLE_HEAD_UP = 545,///< Поворот передней соединительной головки ТЦ вниз-вверх (0.0 .. 2.0), радиан
    ANGLECOCK_BC_FWD_STATE = 546,   ///< Рукоятка переднего концевого крана ТЦ

    HOSE_BC_BWD_ANGLE_SIDE = 547,   ///< Поворот заднего рукава ТЦ влево-вправо (0.0 .. 2.0), радиан
    HOSE_BC_BWD_ANGLE_DOWN = 548,   ///< Поворот заднего рукава ТЦ вниз-вверх (0.0 .. 2.0), радиан
    HOSE_BC_BWD_ANGLE_HEAD_UP = 549,///< Поворот задней соединительной головки ТЦ вниз-вверх (0.0 .. 2.0), радиан
    ANGLECOCK_BC_BWD_STATE = 550,   ///< Рукоятка заднего концевого крана ТЦ

    COUPLING_FWD_OPERATING_ROD = 551,   ///< Состояние переднего расцепного рычата (0 - закреплён, 1 - нормальное, 2 - натянутая цепочка, 3 - расцепление, 4 - зафиксирован)
    COUPLING_FWD_LOCK_STATE = 552,      ///< Состояние замка передней автосцепки (0 - нормальное, 1 - расцепленное)
    COUPLING_FWD_LOCKKEEPER = 553,      ///< Состояние замкодержателя передней автосцепки (0 - нормальное, 1 - удержание замка)
    COUPLING_FWD_ROTATE_STATE = 554,    ///< Поворот корпуса передней сцепки к соседней
    COUPLING_FWD_SHIFT = 555,           ///< Смещение корпуса передней сцепки к соседней

    COUPLING_BWD_OPERATING_ROD = 556,   ///< Состояние заднего расцепного рычата (0 - закреплён, 1 - нормальное, 2 - натянутая цепочка, 3 - расцепление, 4 - зафиксирован)
    COUPLING_BWD_LOCK_STATE = 557,      ///< Состояние замка задней автосцепки (0 - нормальное, 1 - расцепленное)
    COUPLING_BWD_LOCKKEEPER = 558,      ///< Состояние замкодержателя задней автосцепки (0 - нормальное, 1 - удержание замка)
    COUPLING_BWD_ROTATE_STATE = 559,    ///< Поворот корпуса задней сцепки к соседней
    COUPLING_BWD_SHIFT = 560,           ///< Смещение корпуса задней сцепки к соседней

    HOSE_FL_FWD_SLOPE_STATE = 561,  ///< Боковой изгиб переднего рукава ПМ к кронштейну
    HOSE_FL_BWD_SLOPE_STATE = 562,  ///< Боковой изгиб заднего рукава ПМ к кронштейну
    HOSE_BC_FWD_SLOPE_STATE = 563,  ///< Боковой изгиб переднего рукава ТЦ к кронштейну
    HOSE_BC_BWD_SLOPE_STATE = 564,  ///< Боковой изгиб заднего рукава ТЦ к кронштейну

    SIGNALS_NUM_TOTAL
};

#endif // TEP70_SIGNALS_H
