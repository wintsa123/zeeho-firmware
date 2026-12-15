// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0xbda12
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestInfo*, std::allocator<testing::TestInfo*>
   >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::_Vector_impl::
~_Vector_impl(_Vector_impl *this)

{
  allocator<testing::TestInfo*>::~allocator((allocator<testing::TestInfo*> *)this);
  return this;
}
