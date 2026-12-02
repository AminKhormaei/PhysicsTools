#pragma once

#include <stdexcept>
#include <vector>
#include <utility>


struct Vec2D
{
    std::vector<float> posX;
    std::vector<float> posY;

    Vec2D() = default;
    Vec2D(std::vector<float> posX, std::vector<float> posY)
        : posX(std::move(posX)), posY(std::move(posY)){}
    
    
    // Getters
    std::vector<float>& getPosX()
    {
        return posX;
    }
    
    std::vector<float>& getPosY()
    {
        return posY;
    }
    
    // Vector math
    void Invert()
    {
        for (size_t i = 0; i < posX.size(); ++i)
        {
            posX[i] = -posX[i];
            posY[i] = -posY[i];
        }
    }
    
    // Operator overloading
    Vec2D operator-() const
    {
        Vec2D result;

        result.posX.resize(posX.size());
        result.posY.resize(posY.size());

        for (size_t i = 0; i < posX.size(); ++i)
        {
            result.posX[i] = -posX[i];
            result.posY[i] = -posY[i];
        }

        return result;
    }
    
    Vec2D operator*(float scalar) const
    {
        Vec2D result;
        
        result.posX.resize(posX.size());
        result.posY.resize(posY.size());

        for (size_t i = 0; i < posX.size(); ++i)
        {
            result.posX[i] = posX[i] * scalar;
            result.posY[i] = posY[i] * scalar;
        }
        
        return result;
    }
    
    Vec2D operator/(float scalar) const
    {
        if (scalar == 0.0f) throw std::runtime_error("Division by zero");
        
        Vec2D result;
        
        float divisor = 1.0f / scalar;
        
        result.posX.resize(posX.size());
        result.posY.resize(posY.size());

        for (size_t i = 0; i < posX.size(); ++i)
        {
            result.posX[i] = posX[i] * divisor;
            result.posY[i] = posY[i] * divisor;
        }
        
        return result;
    }
};
