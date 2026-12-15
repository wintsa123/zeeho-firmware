// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<std::__cxx11::regex_traits<char>::_RegexMask*>
// 地址：0x15f4a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<std::__cxx11::regex_traits<char>::_RegexMask*>
               (_RegexMask *param_1,_RegexMask *param_2)

{
  __destroy<std::__cxx11::regex_traits<char>::_RegexMask*>(param_1,param_2);
  return;
}
