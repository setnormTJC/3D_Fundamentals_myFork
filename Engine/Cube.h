#pragma once
#include <vector>
#include "Vec3.h"
#include"IndexedLineList.h"

class Cube
{
public: 
	Cube(float size)
	{
		const float side = size / 2.0f; //not the most obvious var. name
		vertices.emplace_back(-side, -side, -side);
		vertices.emplace_back(side, -side, -side);
		vertices.emplace_back(-side, side, -side);
		vertices.emplace_back(side, side, -side);

		vertices.emplace_back(-side, -side, side);
		vertices.emplace_back(side, -side, side);
		vertices.emplace_back(-side, side, side);
		vertices.emplace_back(side, side, side);
	}

	//hardcoded for a cube for now
	IndexedLineList GetLines() const
	{
		return
		{
			vertices,
			//12 pairs of indices below (for 12 lines/edges of a cube)
			{
				0, 1,	1, 3,	3, 2,	2, 0,
				0, 4,	1, 5,	3, 7,	2, 6, 
				4, 5,	5, 7,	7, 6,	6, 4
			} //max index is 7 (cubes have 8 vertices) 
		};
	}

private: 
	std::vector<Vec3> vertices; 
};