// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__cxx11::regex_traits<char>::_RegexMask&>
// 地址：0x248a8a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__cxx11::regex_traits<char>::_RegexMask&>::type&&
   std::move<std::__cxx11::regex_traits<char>::_RegexMask&>(std::__cxx11::regex_traits<char>::_RegexMask&)
    */

type * std::move<std::__cxx11::regex_traits<char>::_RegexMask&>(_RegexMask *param_1)

{
  return (type *)param_1;
}
