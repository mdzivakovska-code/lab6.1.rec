#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.1.rec/lab6.1.rec.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            int r[8] = { -4, 5, 8, 1, 10, 2, 6, 7 };
            int size = 8;
            int count = 0;
            int sum = 0;
            int index = 0;

            int expected_count = 6;
            int expected_sum = 31;

            process(r, count, sum, size, index);

            Assert::AreEqual(expected_sum, sum);
            Assert::AreEqual(expected_count, count);
		}
	};
}
