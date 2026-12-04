#ifndef GAMEVAR_H
#define GAMEVAR_H

#include "includes.h"
#include "types.h"
#include "battle.h"

struct GameVar {
    int running; float dt;
    int width; int height; float aspRatio;
    int scene; int sceneNext; int state; int menu; int mode;
    Camera2D camera;

    int pageLevel;

    Battle battle;
};

extern GameVar gameVar;

#endif
