// 功能：通过过程链接表转发对 testing::TestInfo::line 的调用。
// 名称：line
// 地址：0x999e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestInfo::line(TestInfo *this)

{
  line(this);
  return;
}
