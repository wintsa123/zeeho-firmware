// 功能：实现 __relocate_a<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_Reg…：处理相关业务逻辑；调用 std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >、std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>、__niter_base<std::…
// 名称：__relocate_a<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
// 地址：0x2465ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::regex_traits<char>::_RegexMask*
   std::__relocate_a<std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >(std::__cxx11::regex_traits<char>::_RegexMask*, std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>&) */

_RegexMask *
std::
__relocate_a<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
          (_RegexMask *param_1,_RegexMask *param_2,_RegexMask *param_3,allocator *param_4)

{
  _RegexMask *p_Var1;
  _RegexMask *p_Var2;
  _RegexMask *p_Var3;

  p_Var1 = __niter_base<std::__cxx11::regex_traits<char>::_RegexMask*>(param_1);
  p_Var2 = __niter_base<std::__cxx11::regex_traits<char>::_RegexMask*>(param_2);
  p_Var3 = __niter_base<std::__cxx11::regex_traits<char>::_RegexMask*>(param_3);
  p_Var1 = __relocate_a_1<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                     (p_Var1,p_Var2,p_Var3,param_4);
  return p_Var1;
}
