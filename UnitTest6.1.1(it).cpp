#include "pch.h"
#include "CppUnitTest.h"
#include "../ЛБ№6.1.1 (АП)/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest611it
{
	TEST_CLASS(UnitTest611it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int r[] = { -5, 12, -3, 7, 0, -8, 4 };
			int n = sizeof(r) / sizeof(r[0]);
			int expectedSum = 7; // -5 + 12 - 3 + 7 + 0 - 8 + 4 = 7
			int actualSum = SumArray(r, n);
		}
	};
}
