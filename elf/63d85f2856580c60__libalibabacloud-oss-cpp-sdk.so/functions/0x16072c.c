// 功能：通过过程链接表转发对 std::copy_backward 的调用。
// 名称：copy_backward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
// 地址：0x16072c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_StateSeq **
std::
copy_backward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
          (_StateSeq **param_1,_StateSeq **param_2,_StateSeq **param_3)

{
  _StateSeq **pp_Var1;

  pp_Var1 = copy_backward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
                      (param_1,param_2,param_3);
  return pp_Var1;
}
