// 功能：_Vector_impl_data::_M_swap_data：借临时对象用 _M_copy_data 三次交换 this 与参数的三指针数据。
// 名称：_M_swap_data
// 地址：0xc5674
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_Vector_impl_data::_M_swap_data(std::_Vector_base<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >::_Vector_impl_data&) */

void __thiscall
std::_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_Vector_impl_data::
_M_swap_data(_Vector_impl_data *this,_Vector_impl_data *param_1)

{
  _Vector_impl_data a_Stack_14 [12];

  _Vector_impl_data(a_Stack_14);
  _M_copy_data(a_Stack_14,this);
  _M_copy_data(this,param_1);
  _M_copy_data(param_1,a_Stack_14);
  return;
}
