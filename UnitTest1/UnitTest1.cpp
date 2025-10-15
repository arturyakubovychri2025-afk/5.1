#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_5_1/lab_5_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace My51t
{
    TEST_CLASS(My51t)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            double x = 1;
            double result = (f(x) + f(1 - f(x))) / (1 + f(1 + f(x) * f(x)) * f(1 + f(x) * f(x)));

            Assert::AreEqual(0.00149868, result, 1e-3);
        }
    };
}