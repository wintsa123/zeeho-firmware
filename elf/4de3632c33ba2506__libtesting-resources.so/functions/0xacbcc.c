// 功能：Pretty 打印器处理测试部分结果：按结果类型着色输出格式化后的结果文本并刷新 stdout。
// 名称：OnTestPartResult
// 地址：0xacbcc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::OnTestPartResult(testing::TestPartResult const&)
    */

void __thiscall
testing::internal::PrettyUnitTestResultPrinter::OnTestPartResult
          (PrettyUnitTestResultPrinter *this,TestPartResult *param_1)

{
  int iVar1;

  iVar1 = TestPartResult::type(param_1);
  if (iVar1 != 0) {
    FUN_000ac448(param_1);
    fflush(stdout);
  }
  return;
}
