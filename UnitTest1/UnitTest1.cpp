#include "pch.h"
#include "CppUnitTest.h"
#include "../PR05.5/PR05.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double r = 0;
			double s = 0;
			karatsubaComplexMultiply(123, 231, 211, 222, r, s);
			Assert::AreEqual(-25329.00, r, 0.05);
			Assert::AreEqual(76047.00, s, 0.05);
		}
	};
}
