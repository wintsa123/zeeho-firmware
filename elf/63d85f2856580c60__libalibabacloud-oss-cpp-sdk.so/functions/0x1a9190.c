// 功能：实现 _M_swap_data：复制、移动或整理数据；调用 _Vector_impl_data::_M_swap_data、_Vector_impl_data、_M_copy_data。
// 名称：_M_swap_data
// 地址：0x1a9190
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, std::allocator<unsigned char>
   >::_Vector_impl_data::_M_swap_data(std::_Vector_base<unsigned char, std::allocator<unsigned char>
   >::_Vector_impl_data&) */

void __thiscall
std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_impl_data::_M_swap_data
          (_Vector_impl_data *this,_Vector_impl_data *param_1)

{
  _Vector_impl_data a_Stack_14 [12];

  _Vector_impl_data(a_Stack_14);
  _M_copy_data(a_Stack_14,this);
  _M_copy_data(this,param_1);
  _M_copy_data(param_1,a_Stack_14);
  return;
}
