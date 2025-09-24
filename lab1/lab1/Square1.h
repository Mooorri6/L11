#pragma once

#include <iostream>
#include <string>
#include <cmath>

class Square1
{
private:
    double side;

public:
    Square1() : side(1) {}

    void setSide(double newSide) {
        side = newSide;
    }

    double getSide() {
        return side;
    }

    double getP() {
        return 4 * side;
    }

    double getArea() {
        return side * side;
    }

    double getD() const {
        return side * sqrt(2);
    }

    void increaseSide(double pr) {
        side *= (1 + pr / 100);
    }

    void decreaseSide(double pr) {

        side *= (1 - pr / 100);
    }
};

