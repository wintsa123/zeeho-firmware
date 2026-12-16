// 功能：QMainWindow：设置 MenuBar。
// 名称：setMenuBar
// 地址：0x418e3a5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setMenuBar(QMenuBar*) */

void __thiscall QMainWindow::setMenuBar(QMainWindow *this,QMenuBar *param_1)

{
  QLayout *this_00;
  int iVar1;
  QMenuBar *pQVar2;
  QWidget *this_01;

  this_00 = (QLayout *)QWidget::layout((QWidget *)this);
  iVar1 = QLayout::menuBar(this_00);
  if ((iVar1 != 0) && (pQVar2 = (QMenuBar *)QLayout::menuBar(this_00), param_1 != pQVar2)) {
    QLayout::menuBar(this_00);
    this_01 = (QWidget *)QMetaObject::cast((QObject *)&QMenuBar::staticMetaObject);
    if (param_1 != (QMenuBar *)0x0) {
      iVar1 = QMenuBar::cornerWidget(this_01,0);
      if (iVar1 != 0) {
        QMenuBar::setCornerWidget(param_1,iVar1,0);
      }
      iVar1 = QMenuBar::cornerWidget(this_01,1);
      if (iVar1 != 0) {
        QMenuBar::setCornerWidget(param_1,iVar1,1);
      }
    }
    QWidget::hide(this_01);
    QObject::deleteLater();
  }
  iVar1 = *(int *)(this_00 + 4);
  if (param_1 != (QMenuBar *)0x0) {
    QLayout::addChildWidget(this_00,(QWidget *)param_1);
  }
  *(QMenuBar **)(iVar1 + 0x6c) = param_1;
  return;
}
