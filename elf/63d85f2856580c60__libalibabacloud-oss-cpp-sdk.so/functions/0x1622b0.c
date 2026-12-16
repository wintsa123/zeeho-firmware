// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>&>
// 地址：0x1622b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>&>
                 (_AnyMatcher *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>&>
                     (param_1);
  return ptVar1;
}
