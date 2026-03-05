#include "raylib.h"

int main(void) {
    InitWindow(800, 600, "My Game");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(BLACK);
            DrawText("Hello, from the VIM side!", 300, 280, 20, WHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
