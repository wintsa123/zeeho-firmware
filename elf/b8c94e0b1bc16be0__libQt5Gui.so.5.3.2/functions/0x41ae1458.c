// 功能：实现 processWindowStateChangedEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processWindowStateChangedEvent、FUN_41ae3b82、QWindow::windowState、QWindowStateChangeEvent::QWindowStateChangeEvent、QCoreApplication::sendSpontaneousEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：processWindowStateChangedEvent
// 地址：0x41ae1458
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processWindowStateChangedEvent(QWindowSystemInterfacePrivate::WindowStateChangedEvent*)
    */

void QGuiApplicationPrivate::processWindowStateChangedEvent(WindowStateChangedEvent *param_1)

{
  QWindow *this;
  undefined4 uVar1;
  QEvent aQStack_24 [20];

  this = (QWindow *)FUN_41ae3b82(param_1 + 0xc);
  if (this != (QWindow *)0x0) {
    uVar1 = QWindow::windowState(this);
    QWindowStateChangeEvent::QWindowStateChangeEvent((QWindowStateChangeEvent *)aQStack_24,uVar1,0);
    *(undefined4 *)(*(int *)(this + 4) + 0x74) = *(undefined4 *)(param_1 + 0x14);
    QCoreApplication::sendSpontaneousEvent((QObject *)this,aQStack_24);
    QWindowStateChangeEvent::~QWindowStateChangeEvent((QWindowStateChangeEvent *)aQStack_24);
  }
  return;
}
