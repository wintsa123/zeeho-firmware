// 功能：QApplication：设置 CursorFlashTime。
// 名称：setCursorFlashTime
// 地址：0x4186f194
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setCursorFlashTime(int) */

void QApplication::setCursorFlashTime(int param_1)

{
  int iVar1;

  iVar1 = QGuiApplication::styleHints();
  QStyleHints::setCursorFlashTime(iVar1);
  return;
}
