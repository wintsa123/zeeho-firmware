// 功能：QDockWidget：设置 Floating。
// 名称：setFloating
// 地址：0x418d5d08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::setFloating(bool) */

void __thiscall QDockWidget::setFloating(QDockWidget *this,bool param_1)

{
  int iVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x100) != 0) {
    FUN_418d5c20(iVar2,1);
  }
  local_38 = *(int *)(iVar2 + 0x114);
  local_34 = *(int *)(iVar2 + 0x118);
  local_30 = *(int *)(iVar2 + 0x11c);
  local_2c = *(int *)(iVar2 + 0x120);
  if (param_1) {
    iVar1 = FUN_418739be(this,0xf);
    if ((iVar1 != 0) && ((local_30 < local_38 || (local_2c < local_34)))) {
      QWidget::mapToGlobal((QPoint *)&local_28);
      iVar1 = *(int *)(this + 0x14);
      local_38 = local_28;
      local_34 = iStack_24;
      local_30 = local_28 + (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
      local_2c = (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + iStack_24;
    }
    local_28 = local_38;
    iStack_24 = local_34;
    local_20 = local_30;
    iStack_1c = local_2c;
  }
  else {
    local_20 = -1;
    iStack_1c = -1;
    local_28 = 0;
    iStack_24 = 0;
  }
  FUN_418d5a1a(iVar2,param_1,0,(QPoint *)&local_28);
  if ((param_1) && (iVar2 = FUN_418d6bc2(&local_38), iVar2 != 0)) {
    iVar2 = QWidget::x((QWidget *)this);
    if ((iVar2 < 0) || (iVar2 = QWidget::y(), iVar2 < 0)) {
      local_28 = 0;
      iStack_24 = 0;
      QWidget::move((QPoint *)this);
    }
    QWidget::setAttribute(this,0x2b,0);
  }
  return;
}
