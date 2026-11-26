#pragma once
#include <iostream>
#include <cstdint>

class Shapes {
public:
    void ColorIn(uint8_t red, uint8_t green, uint8_t blue) {
        Color[0] = red;
        Color[1] = green;
        Color[2] = blue;
    }

    virtual void Draw();
    virtual ~Shapes() = default;
    uint8_t Color[3] = {255, 255, 255};
};

class Circle: public Shapes {
    void Draw () override {
        std::cout << "circle drawn" << std::endl;
    }
};

class Rectangle: public Shapes {
    void Draw () override {
        std::cout << "rectangle drawn" << std::endl;
    }
};

class Triangle: public Shapes {
    void Draw () override {
        std::cout << "triangle drawn" << std::endl;
    }
};

class Text: public Shapes {
    void Draw() override {
        std::cout << "text drawn" << std::endl;
    }
};

class CustomShape: public Shapes {
    void DefineShape(std::string NewEquation) {
        equation = NewEquation;
        std::cout << "shape defined by " << NewEquation << std::endl;
    }
    void Draw() override {
        std::cout << "custom drawn" << std::endl;
    }

    std::string equation;
};