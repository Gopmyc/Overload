/**
* @project: Overload
* @author: Overload Tech.
* @licence: MIT
*/

#pragma once

namespace OvCore::Rendering
{
	/**
	* Values of the world's weather and daylight, set on a post process stack and read by any shader through the
	* engine buffer (ubo_Weather and ubo_Sky, see Common/Buffers/EngineUBO.ovfxh). The engine only carries them:
	* what they mean is the shaders' business. The defaults are a still, dry noon
	*/
	struct WorldSettings
	{
		float windStrength = 0.45f;	// How hard the wind blows (ubo_Weather.x)
		float windSway = -1.0f;		// The clock of the plants' sway, in seconds; below 0, the game time (ubo_Weather.y)
		float windTravel = -1.0f;	// The clock of the gusts' travel, in seconds; below 0, the game time (ubo_Weather.z)
		float wetness = 0.0f;		// How wet the ground is, 0 dry to 1 soaked (ubo_Weather.w)
		float daylight = 1.0f;		// The share of the ambient light, 1 by day (ubo_Sky.x)
		float snow = 0.0f;			// How much snow covers the cold ground, 0 to 1 (ubo_Sky.y)
		float flash = 0.0f;			// A lightning flash, 0 to 1 (ubo_Sky.z)
		float night = 0.0f;			// How far into the night, 0 by day to 1 at its darkest (ubo_Sky.w)
	};
}
