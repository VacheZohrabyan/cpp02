#include "Point.hpp"

Point::Point() : x(0), y(0) { }

Point::Point(float x, float y) : x(x), y(y) { }

Point::Point(const Point& other) : x(other.x), y(other.y) { }

Point& Point::operator=(const Point& other)
{
    if (this == &other)
        return *this;
    return *this;
}

Point::~Point() { }

float Point::getX() const
{
    return x.toFloat();
}

float Point::getY() const
{
    return y.toFloat();
}
