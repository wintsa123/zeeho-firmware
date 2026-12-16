// 功能：实现 font：处理相关业务逻辑；调用 QTextLayout::font、QFont::QFont，返回处理结果。
// 名称：font
// 地址：0x41b1ea7e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::font() const */

void QTextLayout::font(void)

{
  QFont *in_r0;
  int *in_r1;

  QFont::QFont(in_r0,(QFont *)(*in_r1 + 0x1c));
  return;
}
