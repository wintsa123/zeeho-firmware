// 功能：实现 __relocate_object_a<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>…：处理相关业务逻辑；调用 std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >、std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>、move<std::__cxx11:…
// 名称：__relocate_object_a<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
// 地址：0x2483ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::__cxx11::regex_traits<char>::_RegexMask,
   std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >(std::__cxx11::regex_traits<char>::_RegexMask*, std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>&) */

void std::
     __relocate_object_a<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
               (_RegexMask *param_1,_RegexMask *param_2,allocator *param_3)

{
  type *ptVar1;
  _RegexMask *p_Var2;

  ptVar1 = move<std::__cxx11::regex_traits<char>::_RegexMask&>(param_2);
  allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::
  construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask>
            (param_3,param_1,(_RegexMask *)ptVar1);
  p_Var2 = __addressof<std::__cxx11::regex_traits<char>::_RegexMask>(param_2);
  allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::
  destroy<std::__cxx11::regex_traits<char>::_RegexMask>(param_3,p_Var2);
  return;
}
