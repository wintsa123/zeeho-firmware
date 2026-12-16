// 功能：QApplication：启动 DragTime。
// 名称：startDragTime
// 地址：0x4186f148
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::startDragTime() */

void QApplication::startDragTime(void)

{
  QGuiApplication::styleHints();
  QStyleHints::startDragTime();
  return;
}
