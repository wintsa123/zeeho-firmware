// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>
// 地址：0x15e1ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_RegexMask *
std::
__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>
          (void)

{
  _RegexMask *p_Var1;

  p_Var1 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>
                     ();
  return p_Var1;
}
