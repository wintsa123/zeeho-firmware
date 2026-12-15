// 功能：构造 NoExecDeathTest 对象。
// 名称：NoExecDeathTest
// 地址：0xbce08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::NoExecDeathTest::NoExecDeathTest(char const*,
   testing::Matcher<std::__cxx11::string const&>) */

NoExecDeathTest * __thiscall
testing::internal::NoExecDeathTest::NoExecDeathTest
          (NoExecDeathTest *this,undefined4 param_1,Matcher *param_3)

{
  type *ptVar1;
  Matcher<std::__cxx11::string_const&> aMStack_20 [16];

  ptVar1 = std::move<testing::Matcher<std::__cxx11::string_const&>&>(param_3);
  Matcher<std::__cxx11::string_const&>::Matcher(aMStack_20,ptVar1);
  ForkingDeathTest::ForkingDeathTest((ForkingDeathTest *)this,param_1,aMStack_20);
  Matcher<std::__cxx11::string_const&>::~Matcher(aMStack_20);
  *(undefined ***)this = &PTR__NoExecDeathTest_000eb95c;
  return this;
}
