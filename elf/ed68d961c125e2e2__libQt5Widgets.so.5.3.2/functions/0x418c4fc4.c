// 功能：QCalendarWidget：设置 DateEditEnabled。
// 名称：setDateEditEnabled
// 地址：0x418c4fc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setDateEditEnabled(bool) */

void __thiscall QCalendarWidget::setDateEditEnabled(QCalendarWidget *this,bool param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  uVar1 = isDateEditEnabled(this);
  if (uVar1 == param_1) {
    return;
  }
  *(bool *)(iVar4 + 0x114) = param_1;
  uVar3 = 0;
  if ((param_1 != 0) && (iVar2 = selectionMode(this), uVar3 = 0, iVar2 != 0)) {
    uVar3 = 1;
  }
  FUN_418c4b08(iVar4,uVar3);
  return;
}
