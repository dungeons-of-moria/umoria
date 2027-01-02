// Copyright (c) 1981-86 Robert A. Koeneke
// Copyright (c) 1987-94 James E. Wilson
//
// SPDX-License-Identifier: GPL-3.0-or-later

#pragma once

// Tile_t holds data about a specific tile in the dungeon.
typedef struct {
    uint8_t creature_id; // ID for any creature occupying the tile
    uint8_t treasure_id; // ID for any treasure item occupying the tile
    uint8_t feature_id;  // ID of cave feature; walls, floors, open space, etc.
    uint8_t lake_recede_turns;
    uint8_t submerged_feature_id;
    bool drowned_corpse;

    bool perma_lit_room : 1;  // Room should be lit with perm light, walls with this set should be perm lit after tunneled out.
    bool field_mark : 1;      // Field mark, used for traps/doors/stairs, object is hidden if fm is false.
    bool permanent_light : 1; // Permanent light, used for walls and lighted rooms.
    bool temporary_light : 1; // Temporary light, used for player's lamp light,etc.
} Tile_t;

// `fval` definitions: these describe the various types of dungeon floors and
// walls. Keep existing values stable because they are stored in save files.
constexpr uint8_t TILE_NULL_WALL = 0;
constexpr uint8_t TILE_DARK_FLOOR = 1;
constexpr uint8_t TILE_LIGHT_FLOOR = 2;
constexpr uint8_t MAX_CAVE_ROOM = 2;
constexpr uint8_t TILE_CORR_FLOOR = 3;
constexpr uint8_t TILE_BLOCKED_FLOOR = 4; // a corridor space with cl/st/se door or rubble
constexpr uint8_t TILE_STREAM_WATER = 5;
constexpr uint8_t TILE_LAKE_WATER = 6;
constexpr uint8_t TILE_POOL_WATER = 7;
constexpr uint8_t MAX_CAVE_FLOOR = TILE_POOL_WATER;

constexpr uint8_t MAX_OPEN_SPACE = TILE_CORR_FLOOR;
constexpr uint8_t MIN_CLOSED_SPACE = TILE_BLOCKED_FLOOR;

constexpr bool tileIsWater(uint8_t feature_id) {
    return feature_id >= TILE_STREAM_WATER && feature_id <= TILE_POOL_WATER;
}

constexpr bool tileIsOpenSpace(uint8_t feature_id) {
    return feature_id <= MAX_OPEN_SPACE || tileIsWater(feature_id);
}

constexpr bool tileIsClosedSpace(uint8_t feature_id) {
    return feature_id >= MIN_CLOSED_SPACE && !tileIsOpenSpace(feature_id);
}

constexpr uint8_t TMP1_WALL = 8;
constexpr uint8_t TMP2_WALL = 9;

constexpr uint8_t MIN_CAVE_WALL = 12;
constexpr uint8_t TILE_GRANITE_WALL = 12;
constexpr uint8_t TILE_MAGMA_WALL = 13;
constexpr uint8_t TILE_QUARTZ_WALL = 14;
constexpr uint8_t TILE_BOUNDARY_WALL = 15;
