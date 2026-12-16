// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x1d67c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<void*, std::allocator<void*> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<void*,std::allocator<void*>>::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<void*>::~allocator((allocator<void*> *)this);
  return this;
}
