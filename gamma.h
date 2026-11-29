#pragma once

#include "raylib.h"
#include <stdio.h>
#include <stdbool.h>

// ww stands for window width, wh stands for window height. by combining these numbers you can change the size
// of the window that is being created.

// wt stands for window title, you can define how the window has to be named, its a required argument.

// trgfps means target fps, use it to define the limit of fps your window can display. Be aware that the more fps the more the GPU (or IGPU) has to work.

int createwindow(int ww, int wh, const char* wt, int trgfps, bool rav) {
    // safety checks with a way of debugging them.

    if (rav == true) {
        SetConfigFlags(FLAG_WINDOW_RESIZABLE);
        printf("Window resizing is turned on.\n");
    }

    if (!ww) {
        printf("WW: Argument was not found, try checking if the argument exists. Be aware that this program can crash silently because of this.\n");
    }

    if (!wh) {
        printf("WH: Argument was not found, try checking if the argument exists. Be aware that this program can crash silently because of this.\n");
    }

    if (!wt) {
        printf("WT: Argument was not found, try checking if the argument exists. Be aware that this program can crash silently because of this.\n");
    }

    if (!trgfps) {
        printf("The trgfps Argument was not defined.\n");
    }

    // creates a window with the properties assigned.
    InitWindow(ww, wh, wt);


    SetTargetFPS(trgfps);

    if (!IsWindowReady()) {
        printf("The Window failed to show, check if a argument or more may be missing.\n");
    }

    // even though this has a loop built in you still have to add your own loop in main.c or whatever you call it
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        EndDrawing();
    }

    CloseWindow();

    return 0;
}