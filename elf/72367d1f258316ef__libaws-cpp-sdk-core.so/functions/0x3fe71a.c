// 功能：构造 _Vector_impl_data 对象。
// 名称：_Vector_impl_data
// 地址：0x3fe71a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_host_address, Aws::Crt::StlAllocator<aws_host_address>
   >::_Vector_impl_data::_Vector_impl_data() */

_Vector_impl_data * __thiscall
std::_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_Vector_impl_data::
_Vector_impl_data(_Vector_impl_data *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return this;
}
