// 功能：构造 QTextTableFormat 对象。
// 名称：QTextTableFormat
// 地址：0x41b2476e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableFormat::QTextTableFormat() */

QTextTableFormat * __thiscall QTextTableFormat::QTextTableFormat(QTextTableFormat *this)

{
  QVariant aQStack_20 [20];

  QTextFrameFormat::QTextFrameFormat((QTextFrameFormat *)this);
  FUN_41b25e38(this,2);
  ::QVariant::QVariant(aQStack_20,2.0);
  QTextFormat::setProperty((int)this,(QVariant *)0x4102);
  ::QVariant::~QVariant(aQStack_20);
  ::QVariant::QVariant(aQStack_20,1.0);
  QTextFormat::setProperty((int)this,(QVariant *)0x4000);
  ::QVariant::~QVariant(aQStack_20);
  return this;
}
