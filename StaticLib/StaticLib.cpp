#include "StaticLib.h"

namespace StaticLib
{
	std::string Greeter::greet(std::string name)
	{
		return "Здравствуйте, " + name + '!';
	}
}
