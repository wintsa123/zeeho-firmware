// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0xd0ed4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestInfo*, std::allocator<testing::TestInfo*> >::_M_get_Tp_allocator()
   const */

_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>> * __thiscall
std::_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::_M_get_Tp_allocator
          (_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  return this;
}
