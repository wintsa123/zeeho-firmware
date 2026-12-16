// 功能：返回表达式 param_1[0x35] 的值。
// 名称：mouseEventSource
// 地址：0x41adf5c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::mouseEventSource(QMouseEvent const*) */

QMouseEvent QGuiApplicationPrivate::mouseEventSource(QMouseEvent *param_1)

{
  return param_1[0x35];
}
