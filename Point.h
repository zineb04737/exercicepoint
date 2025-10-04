#pragma once
#include <iostream>
#include <cmath>
using namespace std;
class Point {
private:
	float x1;
	float y1;
public:
	Point();
	Point(float x, float y );
	void afficher();
	float distance(Point p);
};
