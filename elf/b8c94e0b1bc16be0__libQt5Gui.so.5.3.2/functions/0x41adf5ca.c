// 功能：QGuiApplicationPrivate：设置 MouseEventSource。
// 名称：setMouseEventSource
// 地址：0x41adf5ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::setMouseEventSource(QMouseEvent*, Qt::MouseEventSource) */

void QGuiApplicationPrivate::setMouseEventSource(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x35) = param_2;
  return;
}
