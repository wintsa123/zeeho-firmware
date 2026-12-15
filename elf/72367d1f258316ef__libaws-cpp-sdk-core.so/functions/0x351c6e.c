// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x351c6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned
   char>*> >::_Vector_impl::_Vector_impl(std::allocator<Aws::Utils::Array<unsigned char>*> const&)
    */

_Vector_impl * __thiscall
std::
_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
_Vector_impl::_Vector_impl(_Vector_impl *this,allocator *param_1)

{
  allocator<Aws::Utils::Array<unsigned_char>*>::allocator((allocator *)this);
  _Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
  ::_Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}
