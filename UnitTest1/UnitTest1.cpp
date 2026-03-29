#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_8_1rec/lab_8_1rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestCount)
		{
			char str1[] = "abc";
			Assert::AreEqual(0, Count(str1));

			char str2[] = "aaaa";
			Assert::AreEqual(1, Count(str2));

			char str3[] = "aaaabbbb";
			Assert::AreEqual(2, Count(str3));

			char str4[] = "aaaaa"; 
			Assert::AreEqual(1, Count(str4));

			char str5[] = "";
			Assert::AreEqual(0, Count(str5));
		}

		TEST_METHOD(TestReplace)
		{
			char dest[200];

			char str1[] = "aaaa";
			Replace(str1, dest);
			Assert::IsTrue(strcmp(dest, "***") == 0);

			char str2[] = "aaaabbbb";
			Replace(str2, dest);
			Assert::IsTrue(strcmp(dest, "******") == 0);

			char str3[] = "abc";
			Replace(str3, dest);
			Assert::IsTrue(strcmp(dest, "abc") == 0);

			char str4[] = "aaaabbbbaaaa";
			Replace(str4, dest);
			Assert::IsTrue(strcmp(dest, "*********") == 0);

			char str5[] = "";
			Replace(str5, dest);
			Assert::IsTrue(strcmp(dest, "") == 0);
		}
	};
}