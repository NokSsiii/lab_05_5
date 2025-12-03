#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Алгоритмізація\lab_05_5/lab_05_5/lab_05_5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestSumDigits
{
    TEST_CLASS(UnitTestSumDigits)
    {
    public:

        TEST_METHOD(Test_OneDigit)
        {
            auto res = f(7);
            Assert::AreEqual((int)7, (int)res.first);
            Assert::AreEqual((int)2, (int)res.second);
        }

    };
}
