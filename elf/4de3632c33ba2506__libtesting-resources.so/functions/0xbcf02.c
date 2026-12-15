// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0xbcf02
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<char*, std::allocator<char*> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<char*,std::allocator<char*>>::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<char*>::~allocator((allocator<char*> *)this);
  return this;
}
