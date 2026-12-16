// 功能：返回表达式 this[0x58] 的值。
// 名称：should_run
// 地址：0xbaf3a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::should_run() const */

TestInfo __thiscall testing::TestInfo::should_run(TestInfo *this)

{
  return this[0x58];
}
