// 功能：实现 __relocate_a_1<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_R…：处理相关业务逻辑；调用 std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >、std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>、__addressof<std::_…
// 名称：__relocate_a_1<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
// 地址：0x24783a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::regex_traits<char>::_RegexMask*
   std::__relocate_a_1<std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >(std::__cxx11::regex_traits<char>::_RegexMask*, std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>&) */

_RegexMask *
std::
__relocate_a_1<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
          (_RegexMask *param_1,_RegexMask *param_2,_RegexMask *param_3,allocator *param_4)

{
  _RegexMask *p_Var1;
  _RegexMask *p_Var2;
  _RegexMask *local_1c;
  _RegexMask *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 4) {
    p_Var1 = __addressof<std::__cxx11::regex_traits<char>::_RegexMask>(local_14);
    p_Var2 = __addressof<std::__cxx11::regex_traits<char>::_RegexMask>(local_1c);
    __relocate_object_a<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
              (p_Var1,p_Var2,param_4);
    local_14 = local_14 + 4;
  }
  return local_14;
}
