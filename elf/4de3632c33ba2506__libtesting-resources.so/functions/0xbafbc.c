// 功能：将调用转交给 TestResult::Clear。
// 名称：ClearTestResult
// 地址：0xbafbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::ClearTestResult(testing::TestInfo*) */

void testing::TestInfo::ClearTestResult(TestInfo *param_1)

{
  TestResult::Clear((TestResult *)(param_1 + 0x60));
  return;
}
