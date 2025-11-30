#include "pch.h"
#include "CppUnitTest.h"
#include "../lab06_4_rec/lab06_4_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(Test_productPositiveRec)
        {
            double a[6] = { 2, 3, -1, 0, 5, 1 };
            double expected = 30; // 2*3*5*1

            double actual = productPositiveRec(a, 0, 6);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(Test_indexMinRec)
        {
            double a[6] = { 2, 3, -1, 0, 5, 1 };
            int expected = 2; // -1

            int actual = indexMinRec(a, 1, 6, 0);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(Test_sumBeforeMinRec)
        {
            double a[6] = { 2, 3, -1, 0, 5, 1 };
            int minIndex = 2;

            double expected = 5; // 2 + 3
            double actual = sumBeforeMinRec(a, 0, minIndex);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(Test_sortEvenOddRec)
        {
            double a[6] = { 2, 3, -1, 0, 5, 1 };

            double expected[6] = { -1, 0, 2, 1, 5, 3 };

            sortEvenOddRec(a, 6);

            for (int i = 0; i < 6; i++)
                Assert::AreEqual(expected[i], a[i]);
        }
	};
}
