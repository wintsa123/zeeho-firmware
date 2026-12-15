// 功能：通过过程链接表转发对 testing::TestInfo::Skip 的调用。
// 名称：Skip
// 地址：0x955c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestInfo::Skip(TestInfo *this)

{
  Skip(this);
  return;
}
