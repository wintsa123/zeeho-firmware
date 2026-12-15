// 功能：通过过程链接表转发对 testing::TestInfo::is_reportable 的调用。
// 名称：is_reportable
// 地址：0x969d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestInfo::is_reportable(TestInfo *this)

{
  is_reportable(this);
  return;
}
