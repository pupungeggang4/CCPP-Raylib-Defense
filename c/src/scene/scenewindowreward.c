#include "scene.h"

#include "ui.h"
#include "gamevar.h"

#include "render.h"

void sceneWindowRewardReady(GameVar* gameVar) {

}

void sceneWindowRewardUpdate(GameVar* gameVar) {
    
}

void sceneWindowRewardRender(GameVar* gameVar) {
    drawRect(uiWindowReward.rect, YELLOW);
    drawText("Select Reward", uiWindowReward.textTitle, 20, BLACK);
    for (int i = 0; i < 3; i++) {
        drawRect(uiWindowReward.buttons[i], PINK);
    }
}

void sceneWindowRewardMouseUp(GameVar* gameVar, Vector2 pos, int button) {
    for (int i = 0; i < 3; i++) {
        if (CheckCollisionPointRec(pos, uiWindowReward.buttons[i])) {
            gameVar->state = ST_NORMAL;
        }
    }
}
