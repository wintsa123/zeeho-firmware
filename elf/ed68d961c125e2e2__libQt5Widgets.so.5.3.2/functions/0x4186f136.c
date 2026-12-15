// 功能：QApplication：设置 StartDragTime。
// 名称：setStartDragTime
// 地址：0x4186f136
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setStartDragTime(int) */

void QApplication::setStartDragTime(int param_1)

{
  int iVar1;

  iVar1 = QGuiApplication::styleHints();
  QStyleHints::setStartDragTime(iVar1);
  return;
}
