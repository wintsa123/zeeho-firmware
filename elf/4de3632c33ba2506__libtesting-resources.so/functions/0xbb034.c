// 功能：返回表达式 this[0x40] 的值。
// 名称：should_run
// 地址：0xbb034
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::should_run() const */

TestSuite __thiscall testing::TestSuite::should_run(TestSuite *this)

{
  return this[0x40];
}
