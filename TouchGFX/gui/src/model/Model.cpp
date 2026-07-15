#include <gui/model/Model.hpp>
#include <gui/model/ModelListener.hpp>
#include "main.h"

Model::Model() : modelListener(0)
{
	modelTickCount = 0;
	highestScore = (int)HighScore_Load();
}

void Model::tick()
{
	modelTickCount++;
}

int Model::getHighestScore() const {
	return this->highestScore;
}
void Model::setHighestScore(int score){
	if(score > highestScore) highestScore = score;
}
