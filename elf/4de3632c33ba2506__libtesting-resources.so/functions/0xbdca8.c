// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0xbdca8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestEventListener*, std::allocator<testing::TestEventListener*>
   >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<testing::TestEventListener*>::~allocator((allocator<testing::TestEventListener*> *)this)
  ;
  return this;
}
