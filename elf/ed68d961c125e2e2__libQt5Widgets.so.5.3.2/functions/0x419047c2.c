// 功能：QToolButton：设置 Menu。
// 名称：setMenu
// 地址：0x419047c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::setMenu(QMenu*) */

void __thiscall QToolButton::setMenu(QToolButton *this,QMenu *param_1)

{
  QAction *pQVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4) + 0x148;
  pQVar1 = (QAction *)FUN_4186e0fe(iVar3);
  if (pQVar1 != (QAction *)0x0) {
    QWidget::removeAction((QWidget *)this,pQVar1);
  }
  if (param_1 == (QMenu *)0x0) {
    FUN_4186e10c(iVar3,0);
  }
  else {
    uVar2 = QMenu::menuAction(param_1);
    FUN_4186e10c(iVar3,uVar2);
    FUN_4186e0fe(iVar3);
    QWidget::addAction((QAction *)this);
  }
  QWidget::update((QWidget *)this);
  return;
}
