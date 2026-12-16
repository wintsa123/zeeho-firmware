// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x243aa6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >::_S_relocate(std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask*, std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>&) */

undefined4
std::
vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::_S_relocate(_RegexMask *param_1,_RegexMask *param_2,_RegexMask *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
