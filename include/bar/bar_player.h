#pragma once
#include <bn_display.h>
#include <bn_fixed.h>
#include <bn_sprite_animate_actions.h>
#include <bn_sprite_ptr.h>
#include <bn_vector.h>
#include <bn_rect.h>
#include <bn_keypad.h>

#include "bar_coin.h"
#include "bar_create_bounding_box.h"

#include "bn_sprite_items_bar_ring.h"

// All game functions/classes/variables/constants scoped to the namespace
namespace bar
{
    class bar_player
    {

    public:
        /**
         * @param player_position_x where the player is spawned on the x axis. The character will be static.
         * @param player_position_y where the player is spawned on the y axis.
         */
        bar_player(bn::fixed player_postion_x, bn::fixed player_position_y, bn::size player_size);

        /**
         * Reads from the bumpers and triggers one of the arms to move.
         */
        void update_lower_left(bar_coin &coins);

        void update_lower_right(bar_coin &coins);

        bool is_hit() const;

        void set_hit(bool condition);

        void update_animation();

        void restart_animation();

    private:
        // The sprite to display the player
        bn::sprite_ptr _sprite;
        bn::sprite_animate_action<9> _player_animation;
        bn::size _size;
        bn::rect _bounding_box;
        bool _hit;
    };
}
