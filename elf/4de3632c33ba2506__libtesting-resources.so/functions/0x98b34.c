// 功能：通过过程链接表转发对 std::move_iterator::base 的调用。
// 名称：base
// 地址：0x98b34
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<testing::TestInfo**>::base(move_iterator<testing::TestInfo**> *this)

{
  base(this);
  return;
}
