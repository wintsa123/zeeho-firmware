// 功能：读取并返回 param_1 偏移 0x38 处的字段。
// 名称：mouseEventVelocity
// 地址：0x41adf59a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::mouseEventVelocity(QMouseEvent*) */

undefined8 QGuiApplicationPrivate::mouseEventVelocity(QMouseEvent *param_1)

{
  return *(undefined8 *)(param_1 + 0x38);
}
