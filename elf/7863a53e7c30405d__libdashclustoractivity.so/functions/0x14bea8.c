// 功能：系统信息页上操作：若存在下一页（getHaveNextPage）且当前页状态为 1，则切回状态 0，并刷新界面。
// 名称：UpOperator
// 地址：0x14bea8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::UpOperator(OperatorWidget*) */

void SystemInfo::UpOperator(OperatorWidget *param_1)

{
  int iVar1;

  iVar1 = getHaveNextPage((SystemInfo *)param_1);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xd0) == 1)) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  QWidget::update();
  return;
}
