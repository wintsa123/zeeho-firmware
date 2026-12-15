// 功能：QWidget：检查是否具有 Focus。
// 名称：hasFocus
// 地址：0x418830a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::hasFocus() const */

uint __thiscall QWidget::hasFocus(QWidget *this)

{
  QWidget *this_00;
  QWidget *pQVar1;
  int iVar2;
  uint uVar3;

  do {
    this_00 = this;
    if (*(int *)(*(int *)(this_00 + 4) + 0x40) == 0) break;
    this = (QWidget *)FUN_4186e0fe(*(int *)(*(int *)(this_00 + 4) + 0x40) + 0x18);
  } while (this != (QWidget *)0x0);
  pQVar1 = (QWidget *)window(this_00);
  if ((((pQVar1 == (QWidget *)0x0) || (*(int *)(*(int *)(pQVar1 + 4) + 0x40) == 0)) ||
      (iVar2 = *(int *)(*(int *)(*(int *)(pQVar1 + 4) + 0x40) + 8), iVar2 == 0)) ||
     ((uVar3 = QGraphicsItem::hasFocus((QGraphicsItem *)(iVar2 + 8)), uVar3 == 0 ||
      (pQVar1 = (QWidget *)focusWidget(pQVar1), this_00 != pQVar1)))) {
    pQVar1 = (QWidget *)QApplication::focusWidget();
    uVar3 = (uint)(this_00 == pQVar1);
  }
  return uVar3;
}
