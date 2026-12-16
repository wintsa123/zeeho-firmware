// 功能：析构 QStyleOption 对象。
// 名称：~QStyleOption
// 地址：0x41898fca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOption::~QStyleOption() */

QStyleOption * __thiscall QStyleOption::~QStyleOption(QStyleOption *this)

{
  QPalette::~QPalette((QPalette *)(this + 0x24));
  QFontMetrics::~QFontMetrics((QFontMetrics *)(this + 0x20));
  return this;
}
