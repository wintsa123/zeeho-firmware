// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
// 地址：0x16d408
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::
     construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
               (allocator *param_1,_RegexMask *param_2,_RegexMask *param_3)

{
  construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
            (param_1,param_2,param_3);
  return;
}
