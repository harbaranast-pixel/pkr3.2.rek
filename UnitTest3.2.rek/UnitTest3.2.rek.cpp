#include "pch.h"
#include "CppUnitTest.h"
#include "../prk_3.2.rek/pkr.3.2.rek.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest32rek
{
	TEST_CLASS(UnitTest32rek)
	{
	public:
		
		TEST_METHOD(TestSumEven)
		{
			Elem* head = nullptr;
			append(head, 1);
			append(head, 2);
			append(head, 3);
			append(head, 4);
			append(head, 5);

			int expected = 6;
			int actual = sumEven(head);

			Assert::AreEqual(expected, actual);

		}
	};
}
