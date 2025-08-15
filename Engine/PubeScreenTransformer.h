#pragma once

#include"Vec3.h"
#include"Graphics.h"

class PubeScreenTransformer //similar to normalized device coordinates
{
public: 
	PubeScreenTransformer()
		:
		xFactor(float(Graphics::ScreenWidth) / 2.0f),
		yFactor(float(Graphics::ScreenHeight) / 2.0f)
	{

	}

	Vec3& Transform(Vec3& v) const
	{
		v.x = (v.x + 1.0f) * xFactor; //1.0f is the NDC width (-1 to 1)/ 2 
		v.y = (-v.y + 1.0f) * yFactor;

		return v; 
	}

	Vec3 GetTransformed(const Vec3& v) const
	{
		return Transform(Vec3(v));
	}

private: 
	float xFactor; 
	float yFactor; 
};