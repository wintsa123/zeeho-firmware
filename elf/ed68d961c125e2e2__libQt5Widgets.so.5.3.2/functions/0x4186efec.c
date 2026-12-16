// 功能：读取 QApplication 的字体。
// 名称：font
// 地址：0x4186efec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::font() */

QApplication * __thiscall QApplication::font(QApplication *this)

{
  QGuiApplication::font();
  return this;
}
