#include <stdio.h>
#include <string.h>
#include <stdlib.h> 
#include <time.h> 

#define GAME_NAME "Pirate Duel"

enum CardType {
   Attack,
   Move,
   Other
};
struct GameState {

   int hand[5];
   int hand_size;
   int deck[12];
   int deck_size;  // Tracks how many cards are left in the deck
   int discard[12];
   int discard_size;
   int max_hand_size;
};

void print_loop(int *item, int item_size){
 for (int i=0; i < item_size; i++){
   printf("%d ", item[i]);
 }
 printf("\n");
}

void shuffle_deck(struct GameState *game){
   for (int i = game->deck_size - 1; i > 0; i--){
      int j = rand() % (i+1);
      int temp = game->deck[i];
      game->deck[i] = game->deck[j];
      game->deck[j] = temp;
   };
}

// Cards are drawn from the end of the array for performance
void draw_card(struct GameState *game){
   int temp = game->deck[0];
   game->hand[game->hand_size] = temp;
   game->hand_size++;

   printf("Draw.");
}

void draw_to_max_hand_size(struct GameState *game){
   while (game->hand_size < game->max_hand_size) {
      draw_card(game);
   };
}

    void init_game(struct GameState *game){
      static const int starting_deck[10] = {1,2,3,4,5,6,7,8,9,10};
      game->deck_size = 10;
      memcpy(game->deck, starting_deck, sizeof(starting_deck));
      shuffle_deck(game);
      game->max_hand_size = 5;
      draw_to_max_hand_size(game);
   };

int main() {
   struct GameState game;

   srand(time(NULL));

   init_game(&game);

   // printf() displays the string inside quotation
   printf("Game State: \n");
   printf("Hand: ");
   print_loop(game.hand, game.hand_size);
   printf("Deck: ");
   print_loop(game.deck, game.deck_size);
   printf("Discard: ");
   print_loop(game.discard, game.discard_size);

   // printf("hand_size: %d/n", game.hand_size);
   // printf("hand: %d/n", game.hand);
   // printf("hand: %d/n", game.hand);
   // printf("hand: %d/n", game.hand);
   // printf("hand: %d/n", game.hand);
return 0;
}


// void init_game(){
//    draw_to_max_hand_size();
//    }

// void shuffle_deck(){}



// void end_turn(){}