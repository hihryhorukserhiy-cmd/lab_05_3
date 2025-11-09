#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_05_3/lab_05_3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double x = 1.0;
			double expected = sin(x) / cos(x + 2);
			double actual = g(x);
			Assert::AreEqual(expected, actual, 1e-10);	
			

		}
	};
}
