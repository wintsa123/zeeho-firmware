// 功能：通过过程链接表转发对 testing::TestResult::Passed 的调用。
// 名称：Passed
// 地址：0x93c94
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestResult::Passed(TestResult *this)

{
  Passed(this);
  return;
}
