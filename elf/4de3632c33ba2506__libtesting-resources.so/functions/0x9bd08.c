// 功能：通过过程链接表转发对 testing::TestResult::AddTestPartResult 的调用。
// 名称：AddTestPartResult
// 地址：0x9bd08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestResult::AddTestPartResult(TestResult *this,TestPartResult *param_1)

{
  AddTestPartResult(this,param_1);
  return;
}
