// 功能：时间编辑右操作：在时/分/制式字段间循环切换选中字段（按 24 小时制调整），并刷新界面。
// 名称：RightOperator
// 地址：0x143a42
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::RightOperator(QSharedPointer<OperatorWidget>) */

void TimeSetting::RightOperator(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;

  iVar1 = *(int *)(param_1 + 0x74);
  iVar2 = iVar1 + 1;
  *(int *)(param_1 + 0x74) = iVar2;
  if (*(int *)(param_1 + 0x68) == 0) {
    bVar4 = SBORROW4(iVar2,1);
    bVar3 = iVar2 == 1;
  }
  else {
    bVar4 = SBORROW4(iVar2,2);
    iVar1 = iVar1 + -1;
    bVar3 = iVar2 == 2;
  }
  if (!bVar3 && iVar1 < 0 == bVar4) {
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  QWidget::update();
  return;
}
