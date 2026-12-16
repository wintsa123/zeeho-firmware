// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__cxx11::regex_traits<char>::_RegexMask>
// 地址：0x248af2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::regex_traits<char>::_RegexMask&&
   std::forward<std::__cxx11::regex_traits<char>::_RegexMask>(std::remove_reference<std::__cxx11::regex_traits<char>::_RegexMask>::type&)
    */

_RegexMask * std::forward<std::__cxx11::regex_traits<char>::_RegexMask>(type *param_1)

{
  return (_RegexMask *)param_1;
}
