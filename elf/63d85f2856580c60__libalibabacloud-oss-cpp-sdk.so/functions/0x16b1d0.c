// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
// 地址：0x16b1d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_StateSeq **
std::__niter_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>(_StateSeq **param_1)

{
  _StateSeq **pp_Var1;

  pp_Var1 = __niter_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>(param_1);
  return pp_Var1;
}
