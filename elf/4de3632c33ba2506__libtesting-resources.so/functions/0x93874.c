// 功能：通过过程链接表转发对 std::move_iterator::base 的调用。
// 名称：base
// 地址：0x93874
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<testing::TestEventListener**>::base
          (move_iterator<testing::TestEventListener**> *this)

{
  base(this);
  return;
}
