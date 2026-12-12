#include "raylib.h"
#include <string>
using namespace std;

Color getColor(int n)
{
    switch(n)
    {
        case 0: return DARKBLUE;
        case 1: return BLACK;
        case 2: return RED;
        case 3: return MAROON;
        case 4: return SKYBLUE;
        case 5: return BLUE;
        case 6: return LIGHTGRAY;
        case 7: return GOLD;
        case 8: return PINK;
        case 9: return GRAY;
        default: return WHITE;
    }
}

int main()
{
    string title = "RETRO SPORTS CAR";
    string theme = "Midnight Drive";
    string name = "Muhammad Hassaan";
    string roll = "260201040";
    string section = "Cs-07A";

    string colors[10] = {
        "Dark Blue", "Black", "Red", "Maroon",
        "Sky Blue", "Blue", "Light Gray",
        "Gold", "Pink", "Gray"
    };

    int art[24][24] = {
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,6,0,0,0,0,0,0,0,0,0,6,0,0,0,0,7,7,7,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,7,7,7,7,7,0,6},
        {0,0,0,0,0,0,0,0,6,0,0,0,0,0,0,0,0,7,7,7,7,7,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,7,7,7,0,0,0},
        {0,0,6,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,6,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,1,2,2,2,2,2,2,1,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,1,4,4,4,4,5,5,5,5,1,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,1,4,4,4,4,4,5,5,5,5,5,1,0,0,0,0,0,0},
        {0,0,0,0,0,1,2,2,2,2,2,2,2,2,2,2,2,2,8,8,0,0,0,0},
        {0,0,0,1,2,2,8,8,8,8,8,8,8,8,8,8,2,2,2,2,2,1,0,0},
        {0,0,1,2,8,8,2,2,2,2,2,2,2,2,2,2,2,2,2,7,7,7,1,0},
        {0,1,8,8,2,1,1,1,2,2,2,2,3,3,2,2,1,1,1,6,6,6,1,0},
        {0,1,3,3,1,1,6,1,1,3,3,2,2,2,2,1,1,6,1,1,3,3,1,0},
        {0,0,1,3,1,6,9,6,1,3,3,3,3,3,3,1,6,9,6,1,3,1,0,0},
        {0,0,0,1,1,1,6,1,1,1,1,1,1,1,1,1,6,1,1,1,0,0,0,0},
        {0,0,0,0,0,1,1,1,0,0,0,0,0,0,0,0,1,1,1,0,0,0,0,0},
        {9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9},
        {9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9},
        {9,7,7,7,7,7,9,9,9,7,7,7,7,7,9,9,9,7,7,7,7,7,9,9},
        {9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9}
    };

    // Count pixels
    int count[10] = {0};
    int used = 0;

    for(int i = 0; i < 24; i++)
        for(int j = 0; j < 24; j++)
            count[art[i][j]]++;

    for(int i = 0; i < 10; i++)
        if(count[i] > 0)
            used++;

    InitWindow(900, 700, "Pixel Gallery");
    SetTargetFPS(60);

    while(!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(DARKGRAY);

        // Five required boxes
        DrawRectangleLines(10, 10, 880, 680, WHITE);
        DrawRectangleLines(20, 20, 860, 80, WHITE);
        DrawRectangleLines(20, 110, 520, 530, WHITE);
        DrawRectangleLines(550, 110, 330, 530, WHITE);
        DrawRectangleLines(20, 650, 860, 30, WHITE);

        // Header
        DrawText(title.c_str(), 35, 30, 30, WHITE);
        DrawText(theme.c_str(), 35, 70, 20, SKYBLUE);

        // Draw pixel art
        DrawText("PIXEL ART", 220, 120, 20, WHITE);

        for(int i = 0; i < 24; i++)
        {
            for(int j = 0; j < 24; j++)
            {
                int x = 40 + j * 20;
                int y = 150 + i * 20;

                DrawRectangle(x, y, 20, 20, getColor(art[i][j]));
                DrawRectangleLines(x, y, 20, 20, DARKGRAY);
            }
        }

        // Color legend
        DrawText("COLOR LEGEND", 565, 125, 22, WHITE);

        for(int i = 0; i < 10; i++)
        {
            int y = 160 + i * 30;

            DrawRectangle(565, y, 20, 20, getColor(i));
            DrawText(colors[i].c_str(), 595, y, 18, WHITE);
            DrawText(TextFormat("%d", count[i]), 810, y, 18, WHITE);
        }

        // Statistics
        DrawText("STATISTICS", 565, 480, 22, WHITE);
        DrawText(TextFormat("Total Cells: %d", 24*24), 565, 520, 20, WHITE);
        DrawText(TextFormat("Artwork Pixels: %d", 24*24-count[0]), 565, 550, 20, WHITE);
        DrawText(TextFormat("Colors Used: %d", used), 565, 580, 20, WHITE);

        // Footer
        string info = name + " | " + roll + " | " + section;
        DrawText(info.c_str(), 35, 657, 16, WHITE);
        DrawText("Card #01", 790, 657, 16, WHITE);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
