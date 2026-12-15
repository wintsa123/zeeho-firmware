// 功能：QTabBar：设置 当前索引。
// 名称：setCurrentIndex
// 地址：0x418f8ac8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setCurrentIndex(int) */

void QTabBar::setCurrentIndex(int param_1)

{
  int iVar1;
  int iVar2;
  int in_r1;
  int in_r2;
  int iVar3;
  code *local_28;
  int local_24;
  int iStack_20;

  iVar3 = *(int *)(param_1 + 4);
  if ((((*(char *)(iVar3 + 0x152) == '\0') || (*(int *)(iVar3 + 0x104) == -1)) &&
      (local_28 = (code *)param_1, local_24 = in_r1, iStack_20 = in_r2, iVar1 = FUN_418fa900(iVar3),
      iVar1 != 0)) && (iVar1 = *(int *)(iVar3 + 0x100), iVar1 != in_r1)) {
    *(int *)(iVar3 + 0x100) = in_r1;
    QWidget::update((QWidget *)param_1);
    FUN_418f84da(iVar3);
    iVar2 = FUN_418faa76(iVar3 + 0x114);
    *(int *)(iVar2 + 0x68) = iVar1;
    if ((-1 < iVar1) && (iVar2 = count((QTabBar *)param_1), iVar1 < iVar2)) {
      FUN_418f83c0(iVar3,iVar1);
    }
    FUN_418f83c0(iVar3);
    iVar3 = QAccessible::isActive();
    if (iVar3 != 0) {
      iVar3 = QWidget::hasFocus((QWidget *)param_1);
      if (iVar3 != 0) {
        local_28 = QFont::QFont;
        local_24 = 0x8005;
        iStack_20 = param_1;
        QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
      }
      local_28 = QFont::QFont;
      local_24 = 0x8006;
      iStack_20 = param_1;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
    }
    currentChanged((QTabBar *)param_1,in_r1);
  }
  return;
}
