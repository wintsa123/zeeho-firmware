// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x23d90e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >::_M_deallocate(std::__cxx11::regex_traits<char>::_RegexMask*, unsigned int) */

void __thiscall
std::
_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::_M_deallocate(_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                *this,_RegexMask *param_1,uint param_2)

{
  if (param_1 != (_RegexMask *)0x0) {
    allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
