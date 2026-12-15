// 功能：构造 QTextListFormat 对象。
// 名称：QTextListFormat
// 地址：0x41b2461c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextListFormat::QTextListFormat() */

QTextListFormat * __thiscall QTextListFormat::QTextListFormat(QTextListFormat *this)

{
  QVariant aQStack_20 [20];

  QTextFormat::QTextFormat((QTextFormat *)this,3);
  ::QVariant::QVariant(aQStack_20,1);
  QTextFormat::setProperty((int)this,(QVariant *)0x3001);
  ::QVariant::~QVariant(aQStack_20);
  return this;
}
