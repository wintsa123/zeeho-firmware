// 功能：实现 _Destroy<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>：清理、释放相关资源或注销对象；调用 std::__cxx11::regex_traits<char>::_RegexMask>、_Destroy<std::__cxx11::regex_traits<char>::_RegexMask*>。
// 名称：_Destroy<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>
// 地址：0x23d3e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask>(std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>&) */

void std::
     _Destroy<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>
               (_RegexMask *param_1,_RegexMask *param_2,allocator *param_3)

{
  _Destroy<std::__cxx11::regex_traits<char>::_RegexMask*>(param_1,param_2);
  return;
}
