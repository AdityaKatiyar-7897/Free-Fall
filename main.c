#include <SDL2/SDL.h>

int main(){
	if (SDL_Init(SDL_INIT_VIDEO) != 0){
		return 1;
	}

	SDL_Window* window = SDL_CreateWindow(
		"Free fall",
		SDL_WINDOWPOS_CENTERED,
		SDL_WINDOWPOS_CENTERED,
		800,
		600,
		0
	);

	if (window == NULL){
		SDL_Quit();
		return 1;
	}

	int running = 1;
	SDL_Event event;

	while (running){
		while (SDL_PollEvent(&event)){
			if (event.type == SDL_QUIT){
				running = 0;
			}
		}
	}

	SDL_DestroyWindow(window);
	SDL_Quit();

	return 0;
}
