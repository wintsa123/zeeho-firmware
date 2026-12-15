// 功能：调用 _S_nothrow_relocate 并返回其结果。
// 名称：_S_use_relocate
// 地址：0xc69e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestProperty, std::allocator<testing::TestProperty> >::_S_use_relocate() */

undefined4
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::_S_use_relocate(void)

{
  undefined4 uVar1;

  uVar1 = _S_nothrow_relocate();
  return uVar1;
}
