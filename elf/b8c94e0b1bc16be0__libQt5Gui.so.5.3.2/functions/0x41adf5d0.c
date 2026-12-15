// 功能：返回表达式 param_1[0x36] 的值。
// 名称：mouseEventFlags
// 地址：0x41adf5d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::mouseEventFlags(QMouseEvent const*) */

QMouseEvent QGuiApplicationPrivate::mouseEventFlags(QMouseEvent *param_1)

{
  return param_1[0x36];
}
