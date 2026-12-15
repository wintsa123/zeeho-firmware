// 功能：实现 takeCentralWidget：处理相关业务逻辑；调用 QMainWindow::takeCentralWidget、FUN_418e52e2、QWidget::setParent、FUN_418e52e6，返回处理结果。
// 名称：takeCentralWidget
// 地址：0x418e3c42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::takeCentralWidget() */

QWidget * __thiscall QMainWindow::takeCentralWidget(QMainWindow *this)

{
  QWidget *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 4);
  this_00 = (QWidget *)FUN_418e52e2(*(undefined4 *)(iVar1 + 0x100));
  QWidget::setParent(this_00,(QWidget *)0x0);
  FUN_418e52e6(*(undefined4 *)(iVar1 + 0x100),0);
  return this_00;
}
