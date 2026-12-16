// 功能：_Temporary_value：取得内部存储指针。
// 名称：_M_ptr
// 地址：0xcd014
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*>
   >::_Temporary_value::_M_ptr() */

_Temporary_value * __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_Temporary_value::_M_ptr
          (_Temporary_value *this)

{
  return this + 4;
}
