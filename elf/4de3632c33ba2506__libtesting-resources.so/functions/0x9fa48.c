// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x9fa48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char
   const*, std::__cxx11::string > > >::_M_deallocate(std::pair<char const*, std::__cxx11::string >*,
   unsigned int) */

void __thiscall
std::
_Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::_M_deallocate(_Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
                *this,pair *param_1,uint param_2)

{
  if (param_1 != (pair *)0x0) {
    allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
