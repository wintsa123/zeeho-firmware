// 功能：QMainWindow：设置 MenuWidget。
// 名称：setMenuWidget
// 地址：0x418e3b2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setMenuWidget(QWidget*) */

void __thiscall QMainWindow::setMenuWidget(QMainWindow *this,QWidget *param_1)

{
  int iVar1;
  QWidget *pQVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = QLayout::menuBar(*(QLayout **)(iVar3 + 0x100));
  if ((iVar1 != 0) &&
     (pQVar2 = (QWidget *)QLayout::menuBar(*(QLayout **)(iVar3 + 0x100)), param_1 != pQVar2)) {
    pQVar2 = (QWidget *)QLayout::menuBar(*(QLayout **)(iVar3 + 0x100));
    QWidget::hide(pQVar2);
    QLayout::menuBar(*(QLayout **)(iVar3 + 0x100));
    QObject::deleteLater();
  }
  iVar1 = *(int *)(*(QLayout **)(iVar3 + 0x100) + 4);
  if (param_1 != (QWidget *)0x0) {
    QLayout::addChildWidget(*(QLayout **)(iVar3 + 0x100),param_1);
  }
  *(QWidget **)(iVar1 + 0x6c) = param_1;
  return;
}
