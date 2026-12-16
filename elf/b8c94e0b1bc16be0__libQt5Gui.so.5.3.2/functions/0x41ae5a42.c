// 功能：QWindow：设置 Icon。
// 名称：setIcon
// 地址：0x41ae5a42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setIcon(QIcon const&) */

void QWindow::setIcon(QIcon *param_1)

{
  int *piVar1;
  QIcon *in_r1;
  int iVar2;
  QEvent aQStack_1c [12];

  iVar2 = *(int *)(param_1 + 4);
  QIcon::operator=((QIcon *)(iVar2 + 0x60),in_r1);
  piVar1 = *(int **)(iVar2 + 0x4c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))();
  }
  QEvent::QEvent(aQStack_1c,0x22);
  QCoreApplication::sendEvent((QObject *)param_1,aQStack_1c);
  QEvent::~QEvent(aQStack_1c);
  return;
}
