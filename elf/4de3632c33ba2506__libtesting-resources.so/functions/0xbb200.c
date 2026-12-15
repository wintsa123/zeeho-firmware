// 功能：判断指定索引测试是否应运行且失败。
// 名称：TestFailed
// 地址：0xbb200
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::TestFailed(testing::TestInfo const*) */

undefined4 testing::TestSuite::TestFailed(TestInfo *param_1)

{
  int iVar1;
  TestResult *this;

  iVar1 = TestInfo::should_run(param_1);
  if (iVar1 != 0) {
    this = (TestResult *)TestInfo::result(param_1);
    iVar1 = TestResult::Failed(this);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}
