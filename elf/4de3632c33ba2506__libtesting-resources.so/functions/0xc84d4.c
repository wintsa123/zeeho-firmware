// 功能：调用 _M_ptr 并返回其结果。
// 名称：_M_val
// 地址：0xc84d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*>
   >::_Temporary_value::_M_val() */

undefined4 __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_Temporary_value::_M_val
          (_Temporary_value *this)

{
  undefined4 uVar1;

  uVar1 = _M_ptr(this);
  return uVar1;
}
