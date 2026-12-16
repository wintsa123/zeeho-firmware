// 功能：通过过程链接表转发对 std::vector::insert 的调用。
// 名称：insert
// 地址：0x9c848
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::insert(void)

{
  insert();
  return;
}
