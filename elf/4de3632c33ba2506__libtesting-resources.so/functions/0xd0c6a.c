// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0xd0c6a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestProperty, std::allocator<testing::TestProperty>
   >::_M_get_Tp_allocator() const */

_Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>> * __thiscall
std::_Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>>::_M_get_Tp_allocator
          (_Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>> *this)

{
  return this;
}
