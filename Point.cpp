#include "Point.h"

Point::Point()
{
	this->x1 = 0;
	this->y1 = 0;
}

Point::Point(float x, float y)
{
	this->x1 = x;
	this->y1 = y;
}
void Point::afficher()
{
	cout << "(" << this->x1 << "," << this->y1 << ")" << endl;
}

float Point::distance(Point p)
{
	float dx = this->x1 - p.x1;
	float dy = this->y1 - p.y1;
	float dist = sqrt(pow(dx, 2) + pow(dy, 2));
	return dist;
}
