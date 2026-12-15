// 功能：通过过程链接表转发对 testing::TestInfo::should_run 的调用。
// 名称：should_run
// 地址：0x993ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestInfo::should_run(TestInfo *this)

{
  should_run(this);
  return;
}
