// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__cxx11::regex_traits<char>::_RegexMask_const&>
// 地址：0x243940
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::regex_traits<char>::_RegexMask const&
   std::forward<std::__cxx11::regex_traits<char>::_RegexMask
   const&>(std::remove_reference<std::__cxx11::regex_traits<char>::_RegexMask const&>::type&) */

_RegexMask * std::forward<std::__cxx11::regex_traits<char>::_RegexMask_const&>(type *param_1)

{
  return (_RegexMask *)param_1;
}
