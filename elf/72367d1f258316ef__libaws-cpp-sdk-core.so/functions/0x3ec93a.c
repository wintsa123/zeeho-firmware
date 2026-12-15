// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x3ec93a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, Aws::Crt::StlAllocator<unsigned char>
   >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_Vector_impl::_Vector_impl
          (_Vector_impl *this)

{
  Aws::Crt::StlAllocator<unsigned_char>::StlAllocator((StlAllocator<unsigned_char> *)this);
  _Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_Vector_impl_data::
  _Vector_impl_data((_Vector_impl_data *)(this + 4));
  return this;
}
