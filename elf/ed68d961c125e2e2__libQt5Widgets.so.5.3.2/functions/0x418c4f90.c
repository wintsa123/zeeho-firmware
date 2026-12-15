// 功能：QCalendarWidget：设置 SelectionMode。
// 名称：setSelectionMode
// 地址：0x418c4f90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setSelectionMode(QCalendarWidget::SelectionMode) */

void QCalendarWidget::setSelectionMode
               (QCalendarWidget *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  *(bool *)(*(int *)(iVar3 + 0x104) + 0x18) = param_2 == 0;
  iVar1 = isDateEditEnabled(param_1);
  uVar2 = 0;
  if ((iVar1 != 0) && (iVar1 = selectionMode(param_1), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  FUN_418c4b08(iVar3,uVar2);
  FUN_418c4d74(iVar3,extraout_r1,extraout_r2,param_4);
  return;
}
