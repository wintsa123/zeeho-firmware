// 功能：实现 font：处理相关业务逻辑；调用 QTextItem::font、QGuiApplication::font、QFont::QFont，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：font
// 地址：0x41b7a114
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextItem::font() const */

void QTextItem::font(void)

{
  QFont *in_r0;
  int in_r1;

  if (*(QFont **)(in_r1 + 0x2c) == (QFont *)0x0) {
    QGuiApplication::font();
  }
  else {
    QFont::QFont(in_r0,*(QFont **)(in_r1 + 0x2c));
  }
  return;
}
