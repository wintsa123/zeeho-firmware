// 功能：HasNewFatalFailureHelper::ReportTestPartResult：若收到致命失败则置位内部标志。
// 名称：ReportTestPartResult
// 地址：0xa5a32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::HasNewFatalFailureHelper::ReportTestPartResult(testing::TestPartResult const&)
    */

void __thiscall
testing::internal::HasNewFatalFailureHelper::ReportTestPartResult
          (HasNewFatalFailureHelper *this,TestPartResult *param_1)

{
  int iVar1;

  iVar1 = TestPartResult::fatally_failed(param_1);
  if (iVar1 != 0) {
    this[4] = (HasNewFatalFailureHelper)0x1;
  }
  (**(code **)(**(int **)(this + 8) + 8))(*(undefined4 *)(this + 8),param_1);
  return;
}
