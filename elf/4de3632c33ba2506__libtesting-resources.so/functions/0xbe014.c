// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0xbe014
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestSuite*, std::allocator<testing::TestSuite*> >::_Vector_base() */

_Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>> * __thiscall
std::_Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_Vector_base
          (_Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
