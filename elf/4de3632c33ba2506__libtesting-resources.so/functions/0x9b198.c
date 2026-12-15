// 功能：通过过程链接表转发对 std::vector::rend 的调用。
// 名称：rend
// 地址：0x9b198
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::vector<testing::Environment*,std::allocator<testing::Environment*>>::rend(void)

{
  rend();
  return;
}
