// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x3275ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<void*, std::allocator<void*> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<void*,std::allocator<void*>>::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<void*>::~allocator((allocator<void*> *)this);
  return this;
}
