#include <SDL2/SDL.h>
#include <stdio.h>
#include <stdlib.h>

#define LARGEUR 800
#define HAUTEUR 600

int main(int argc, char *argv[])
{
    if (SDL_Init(SDL_INIT_VIDEO) != 0)
    {
        printf("Erreur SDL : %s\n", SDL_GetError());
        return 1;
    }

    SDL_Window *fenetre = SDL_CreateWindow(
        "PAC-MAN",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        LARGEUR,
        HAUTEUR,
        SDL_WINDOW_SHOWN
    );

    if (fenetre == NULL)
    {
        printf("Erreur fenetre : %s\n", SDL_GetError());
        SDL_Quit();
        return 1;
    }

    SDL_Renderer *renderer = SDL_CreateRenderer(
        fenetre, -1, SDL_RENDERER_ACCELERATED
    );

    if (renderer == NULL)
    {
        printf("Erreur renderer : %s\n", SDL_GetError());
        SDL_DestroyWindow(fenetre);
        SDL_Quit();
        return 1;
    }

    // Fond noir
SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
SDL_RenderClear(renderer);

// Premier mur bleu
SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255);

SDL_Rect mur = {100, 100, 200, 30};

SDL_RenderFillRect(renderer, &mur);

SDL_RenderPresent(renderer);
    SDL_Delay(5000);

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(fenetre);
    SDL_Quit();

    return 0;
}
