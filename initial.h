#ifndef _INITIAL_H_
#define _INITIAL_H_

#include "proj.h"

struct Player
{
    std::string name;
    int opinion;
    
    void changOp(int change, Cultist& cultist);
};
struct Cultist
{
    std::string name;
    int opVal;
    int stat; // status of whether or not they have been spoken to
};

void playerInit(Player& player);
void cultInit(Cultist& cultist);

#endif
