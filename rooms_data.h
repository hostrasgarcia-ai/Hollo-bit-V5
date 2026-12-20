#ifndef ROOMS_DATA_H
#define ROOMS_DATA_H

#include "bn_regular_bg_items_z1_r01.h"
#include "bn_regular_bg_items_z1_r02.h"
#include "bn_regular_bg_items_z1_r03.h"
#include "bn_regular_bg_items_z1_r04.h"
#include "bn_regular_bg_items_z1_r05.h"
#include "bn_regular_bg_items_z1_r06.h"
#include "bn_regular_bg_items_z1_r07.h"
#include "bn_regular_bg_items_z1_r08.h"
#include "bn_regular_bg_items_z1_r09.h"
#include "bn_regular_bg_items_z1_r10.h"
#include "bn_regular_bg_items_z1_r11.h"
#include "bn_regular_bg_items_z1_r12.h"
#include "bn_regular_bg_items_z1_r13.h"
#include "bn_regular_bg_items_z1_r14.h"
#include "bn_regular_bg_items_z1_r15.h"
#include "bn_regular_bg_items_z1_r16.h"

namespace rooms
{
    struct platform_data { int x1; int x2; int top; };
    struct enemy_data { int kind; int x; int y; int min_x; int max_x; };
    struct room_data
    {
        const platform_data* platforms;
        int platform_count;
        const enemy_data* enemies;
        int enemy_count;
        int left;    // sala a la que lleva el borde izquierdo (-1 = ninguna)
        int right;   // sala a la que lleva el borde derecho (-2 = fin de la zona)
        int down;    // sala a la que se llega al caer
    };

    constexpr platform_data z1_r01_platforms[] = { {-120, -60, -13}, {15, 63, -13}, {75, 120, 12}, {-49, -1, 19}, {-11, 83, 55}, {-115, -60, 56} };
    constexpr enemy_data z1_r01_enemies[] = { {0, 0, 0, 0, 0} };
    constexpr platform_data z1_r02_platforms[] = { {-64, -16, -13}, {59, 120, -13}, {-120, -76, 12}, {0, 48, 19}, {-84, 10, 55}, {59, 114, 56} };
    constexpr enemy_data z1_r02_enemies[] = { {0, -37, 55, -76, 2}, {1, 60, -58, -110, 110} };
    constexpr platform_data z1_r03_platforms[] = { {-120, -38, 4}, {55, 114, 4}, {-26, 35, 43} };
    constexpr enemy_data z1_r03_enemies[] = { {0, -79, 4, -112, -46}, {0, 4, 43, -18, 27} };
    constexpr platform_data z1_r04_platforms[] = { {-16, 43, 4}, {58, 120, 34}, {-97, -36, 43} };
    constexpr enemy_data z1_r04_enemies[] = { {0, 89, 34, 66, 112}, {1, 60, -41, -110, 110} };
    constexpr platform_data z1_r05_platforms[] = { {-120, -77, -16}, {20, 79, -16}, {95, 120, 14}, {-60, -2, 23}, {-120, -75, 69}, {-11, 100, 69} };
    constexpr enemy_data z1_r05_enemies[] = { {0, 44, 69, -3, 92}, {0, 49, -16, 28, 71} };
    constexpr platform_data z1_r06_platforms[] = { {-25, 34, 3}, {-105, -39, 49}, {40, 76, 49}, {94, 120, 49} };
    constexpr enemy_data z1_r06_enemies[] = { {0, -72, 49, -97, -47}, {1, 0, -42, -110, 110} };
    constexpr platform_data z1_r07_platforms[] = { {59, 120, -6}, {-96, -37, 3}, {-48, 64, 49} };
    constexpr enemy_data z1_r07_enemies[] = { {0, 8, 49, -40, 56}, {0, 89, -6, 67, 112}, {1, 0, -51, -110, 110} };
    constexpr platform_data z1_r08_platforms[] = { {-83, -23, -17}, {79, 120, -17}, {1, 62, 24}, {-108, 11, 72}, {78, 112, 73} };
    constexpr enemy_data z1_r08_enemies[] = { {0, -49, 72, -100, 3} };
    constexpr platform_data z1_r09_platforms[] = { {-109, -80, -13}, {17, 44, -13}, {75, 112, 12}, {-48, -2, 19}, {-10, 82, 55}, {-113, -60, 56} };
    constexpr enemy_data z1_r09_enemies[] = { {0, 36, 55, -2, 74}, {0, -87, 56, -105, -68} };
    constexpr platform_data z1_r10_platforms[] = { {-120, -60, -13}, {15, 63, -13}, {75, 120, 12}, {-49, -1, 19}, {-11, 83, 55}, {-115, -60, 56} };
    constexpr enemy_data z1_r10_enemies[] = { {0, 36, 55, -3, 75}, {1, 0, -58, -110, 110} };
    constexpr platform_data z1_r11_platforms[] = { {-120, -60, -13}, {16, 63, -13}, {75, 120, 12}, {-49, -1, 19}, {-11, 83, 55}, {-114, -60, 56} };
    constexpr enemy_data z1_r11_enemies[] = { {0, 36, 55, -3, 75}, {0, -90, -13, -112, -68} };
    constexpr platform_data z1_r12_platforms[] = { {-110, -60, -13}, {15, 63, -13}, {75, 120, 12}, {-49, -1, 19}, {-11, 83, 55}, {-114, -60, 56} };
    constexpr enemy_data z1_r12_enemies[] = { {0, 36, 55, -3, 75} };
    constexpr platform_data z1_r13_platforms[] = { {-55, -18, -13}, {59, 109, -13}, {-114, -76, 12}, {0, 48, 19}, {-83, 10, 55}, {59, 113, 56} };
    constexpr enemy_data z1_r13_enemies[] = { {0, -37, 55, -75, 2}, {0, 86, 56, 67, 105}, {1, 60, -58, -110, 110} };
    constexpr platform_data z1_r14_platforms[] = { {-55, -8, -13}, {69, 120, -13}, {4, 50, 12}, {-120, -72, 19}, {-82, 12, 55} };
    constexpr enemy_data z1_r14_enemies[] = { {0, -35, 55, -74, 4}, {1, 0, -58, -110, 110} };
    constexpr platform_data z1_r15_platforms[] = { {-84, 1, -13}, {78, 120, -13}, {20, 67, 12}, {-120, -94, 19}, {58, 120, 55}, {-84, -30, 56} };
    constexpr enemy_data z1_r15_enemies[] = { {0, -42, -13, -76, -7}, {0, 89, 55, 66, 112} };
    constexpr platform_data z1_r16_platforms[] = { {-73, 11, -13}, {86, 120, -13}, {-120, -70, 12}, {22, 71, 19}, {-43, 11, 56}, {60, 120, 56} };
    constexpr enemy_data z1_r16_enemies[] = { {0, -31, -13, -65, 3}, {0, 90, 56, 68, 112}, {0, -16, 56, -35, 3}, {1, 0, -58, -110, 110} };

    constexpr int z1_room_count = 16;
    constexpr room_data z1[] = {
        { z1_r01_platforms, 6, z1_r01_enemies, 0, 7, 4, 7 },
        { z1_r02_platforms, 6, z1_r02_enemies, 2, 2, 11, 9 },
        { z1_r03_platforms, 3, z1_r03_enemies, 2, 9, 1, 14 },
        { z1_r04_platforms, 3, z1_r04_enemies, 2, 7, 6, 4 },
        { z1_r05_platforms, 6, z1_r05_enemies, 2, 0, 12, 10 },
        { z1_r06_platforms, 4, z1_r06_enemies, 2, 10, 13, 10 },
        { z1_r07_platforms, 3, z1_r07_enemies, 3, 3, 15, 0 },
        { z1_r08_platforms, 5, z1_r08_enemies, 1, 11, 3, 0 },
        { z1_r09_platforms, 6, z1_r09_enemies, 2, 14, 10, 2 },
        { z1_r10_platforms, 6, z1_r10_enemies, 2, 2, 2, 8 },
        { z1_r11_platforms, 6, z1_r11_enemies, 2, 4, 5, 8 },
        { z1_r12_platforms, 6, z1_r12_enemies, 1, 1, 7, 2 },
        { z1_r13_platforms, 6, z1_r13_enemies, 3, 9, 14, 10 },
        { z1_r14_platforms, 5, z1_r14_enemies, 2, 1, 9, 8 },
        { z1_r15_platforms, 6, z1_r15_enemies, 2, 12, 8, 9 },
        { z1_r16_platforms, 6, z1_r16_enemies, 4, 3, -2, 7 },
    };

    inline const bn::regular_bg_item* const z1_bgs[] = {
        &bn::regular_bg_items::z1_r01,
        &bn::regular_bg_items::z1_r02,
        &bn::regular_bg_items::z1_r03,
        &bn::regular_bg_items::z1_r04,
        &bn::regular_bg_items::z1_r05,
        &bn::regular_bg_items::z1_r06,
        &bn::regular_bg_items::z1_r07,
        &bn::regular_bg_items::z1_r08,
        &bn::regular_bg_items::z1_r09,
        &bn::regular_bg_items::z1_r10,
        &bn::regular_bg_items::z1_r11,
        &bn::regular_bg_items::z1_r12,
        &bn::regular_bg_items::z1_r13,
        &bn::regular_bg_items::z1_r14,
        &bn::regular_bg_items::z1_r15,
        &bn::regular_bg_items::z1_r16,
    };
}

#endif
