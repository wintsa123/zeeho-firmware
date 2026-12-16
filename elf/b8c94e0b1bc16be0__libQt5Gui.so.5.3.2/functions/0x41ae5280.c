// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：qt_window_private
// 地址：0x41ae5280
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_window_private(QWindow*) */

undefined4 qt_window_private(QWindow *param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
