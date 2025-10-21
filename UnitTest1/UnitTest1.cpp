#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.3.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;
namespace UnitTestLab5_3
{
    TEST_CLASS(UnitTestLab5_3)
    {
    public:

        
        TEST_METHOD(TestFunctionLargeX)
        {
            double result = f(2.0);
            double expected = (sin(4.0) + 1) / (sin(2.0) + pow(cos(2.0), 2));
            Assert::AreEqual(expected, result, 1e-6);
        }

       
        TEST_METHOD(TestFunctionSmallX)
        {
            double result = f(0.5);
           
            double expected = 0;
            double a = pow(0.5, 2);
            expected = a;
            for (int n = 1; n <= 7; n++)
            {
                double R = (pow(0.5, 4) / ((2 * n) * (2 * n + 1)));
                a *= R;
                expected += a;
            }
            Assert::AreEqual(expected, result, 1e-6);
        }

        
        TEST_METHOD(TestMainExpression)
        {
            double t = 1.0;
            double z = f(2 * t) + pow(f(t * t + 1), 2);
            double expected = f(2) + pow(f(2), 2);
            Assert::AreEqual(expected, z, 1e-6);
        }
    };
}
