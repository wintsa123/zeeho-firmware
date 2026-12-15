// 功能：调用 QWidgetTextControl::selectionChanged 处理状态变化。
// 名称：FUN_4190960e
// 地址：0x4190960e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190960e(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  QWidgetTextControl *this;
  int iVar4;
  undefined **local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 uStack_24;

  this = *(QWidgetTextControl **)(param_1 + 4);
  if (param_2 != 0) {
    QWidgetTextControl::selectionChanged(this);
    iVar4 = *(int *)(*(int *)(this + 4) + 8);
    if ((iVar4 != 0) && ((int)((uint)*(byte *)(*(int *)(iVar4 + 4) + 0x10) << 0x1f) < 0)) {
      iVar1 = QTextCursor::anchor();
      uStack_24 = QTextCursor::position();
      if (iVar1 == -1) {
        uStack_2c = 0;
      }
      else {
        uStack_2c = uStack_24;
      }
      local_30 = 0xffffffff;
      local_3c = &PTR_LAB_418e15e4_1_41a2a7dc;
      local_38 = 0x121;
      local_34 = iVar4;
      local_28 = iVar1;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_3c);
    }
  }
  iVar4 = QTextCursor::position();
  if ((iVar4 == *(int *)(param_1 + 0x84)) &&
     (iVar4 = QTextCursor::anchor(), iVar4 == *(int *)(param_1 + 0x88))) {
    return;
  }
  uVar2 = QTextCursor::hasSelection();
  if ((*(int *)(param_1 + 0x84) != *(int *)(param_1 + 0x88)) == uVar2) {
    if (((param_2 != 0) || (iVar4 = QTextCursor::hasSelection(), iVar4 == 0)) ||
       ((iVar4 = QTextCursor::position(), iVar4 == *(int *)(param_1 + 0x84) &&
        (iVar4 = QTextCursor::anchor(), iVar4 == *(int *)(param_1 + 0x88))))) goto LAB_419096c4;
  }
  else {
    QTextCursor::hasSelection();
    QWidgetTextControl::copyAvailable(SUB41(this,0));
    if (param_2 != 0) goto LAB_419096c4;
  }
  QWidgetTextControl::selectionChanged(this);
  iVar4 = *(int *)(*(int *)(this + 4) + 8);
  if ((iVar4 != 0) && ((int)((uint)*(byte *)(*(int *)(iVar4 + 4) + 0x10) << 0x1f) < 0)) {
    iVar1 = QTextCursor::anchor();
    uStack_24 = QTextCursor::position();
    if (iVar1 == -1) {
      uStack_2c = 0;
    }
    else {
      uStack_2c = uStack_24;
    }
    local_30 = 0xffffffff;
    local_3c = &PTR_LAB_418e15e4_1_41a2a7dc;
    local_38 = 0x121;
    local_34 = iVar4;
    local_28 = iVar1;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_3c);
  }
LAB_419096c4:
  QWidgetTextControl::microFocusChanged(this);
  uVar3 = QTextCursor::position();
  *(undefined4 *)(param_1 + 0x84) = uVar3;
  uVar3 = QTextCursor::anchor();
  *(undefined4 *)(param_1 + 0x88) = uVar3;
  return;
}
