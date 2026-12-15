// 功能：实现 _M_swap_data：复制、移动或整理数据；调用 _Vector_impl_data::_M_swap_data、_Vector_impl_data、_M_copy_data。
// 名称：_M_swap_data
// 地址：0x238bb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >
   >::_Vector_impl_data::_M_swap_data(std::_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > > >::_Vector_impl_data&) */

void __thiscall
std::
_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
::_Vector_impl_data::_M_swap_data(_Vector_impl_data *this,_Vector_impl_data *param_1)

{
  _Vector_impl_data a_Stack_14 [12];

  _Vector_impl_data(a_Stack_14);
  _M_copy_data(a_Stack_14,this);
  _M_copy_data(this,param_1);
  _M_copy_data(param_1,a_Stack_14);
  return;
}
