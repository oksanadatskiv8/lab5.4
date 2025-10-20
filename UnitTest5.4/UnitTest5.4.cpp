#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.4/lab5.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest54
{
	TEST_CLASS(UnitTest54)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int K = 10;
			int N = 19;
			double t;
		    t = S0(K, N);
			double actual = S1(K, N, K);
			Assert::AreEqual(t, actual, 0.0000001);
		}
		TEST_METHOD(TestMethod2)
		{
			int K = 10;
			int N = 19;
			double t;
			t = S0(K, N);
			double actual = S2(K, N, N);
			Assert::AreEqual(t, actual, 0.0000001);
		}
		TEST_METHOD(TestMethod3)
		{
			int K = 10;
			int N = 19;
			double t;
			t = S0(K, N);
			double actual = S3(K, N, K, 1.0);
			Assert::AreEqual(t, actual, 0.0000001);
		}
		TEST_METHOD(TestMethod4)
		{
			int K = 10;
			int N = 19;
			double t;
			t = S0(K, N);
			double actual = S4(K, N, N, 1.0);
			Assert::AreEqual(t, actual, 0.0000001);
		}
	};
}
