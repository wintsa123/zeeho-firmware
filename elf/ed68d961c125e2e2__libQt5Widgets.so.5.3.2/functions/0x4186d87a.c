// 功能：QAction：设置 Menu。
// 名称：setMenu
// 地址：0x4186d87a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setMenu(QMenu*) */

void __thiscall QAction::setMenu(QAction *this,QMenu *param_1)

{
  int iVar1;
  QActionPrivate *this_00;
  QActionPrivate *pQVar2;

  this_00 = *(QActionPrivate **)(this + 4);
  pQVar2 = this_00 + 0x78;
  iVar1 = FUN_4186e0fe(pQVar2);
  if (iVar1 != 0) {
    FUN_418e7c18(*(undefined4 *)(iVar1 + 4),0);
  }
  FUN_4186e10c(pQVar2,param_1);
  if (param_1 != (QMenu *)0x0) {
    FUN_418e7c18(*(undefined4 *)(param_1 + 4),this);
  }
  QActionPrivate::sendDataChanged(this_00);
  return;
}
