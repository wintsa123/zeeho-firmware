// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::internal::EqMatcher<std::__cxx11::string>const*>
// 地址：0x99bd8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EqMatcher ** std::forward<testing::internal::EqMatcher<std::__cxx11::string>const*>(type *param_1)

{
  EqMatcher **ppEVar1;

  ppEVar1 = forward<testing::internal::EqMatcher<std::__cxx11::string>const*>(param_1);
  return ppEVar1;
}
