// 功能：通过过程链接表转发对 std::vector::erase 的调用。
// 名称：erase
// 地址：0x9bbc4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::erase(void)

{
  erase();
  return;
}
