// 功能：构造 ExecDeathTest 对象。
// 名称：ExecDeathTest
// 地址：0xbce64
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ExecDeathTest::ExecDeathTest(char const*,
   testing::Matcher<std::__cxx11::string const&>, char const*, int) */

ExecDeathTest * __thiscall
testing::internal::ExecDeathTest::ExecDeathTest
          (ExecDeathTest *this,undefined4 param_1,Matcher *param_3,undefined4 param_4,
          undefined4 param_5)

{
  type *ptVar1;
  Matcher<std::__cxx11::string_const&> aMStack_20 [16];

  ptVar1 = std::move<testing::Matcher<std::__cxx11::string_const&>&>(param_3);
  Matcher<std::__cxx11::string_const&>::Matcher(aMStack_20,ptVar1);
  ForkingDeathTest::ForkingDeathTest((ForkingDeathTest *)this,param_1,aMStack_20);
  Matcher<std::__cxx11::string_const&>::~Matcher(aMStack_20);
  *(undefined ***)this = &PTR__ExecDeathTest_000eb938;
  *(undefined4 *)(this + 0x30) = param_4;
  *(undefined4 *)(this + 0x34) = param_5;
  return this;
}
