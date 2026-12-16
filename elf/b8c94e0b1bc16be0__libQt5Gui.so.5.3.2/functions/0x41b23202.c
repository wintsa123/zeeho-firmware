// 功能：构造 QTextBlockFormat 对象。
// 名称：QTextBlockFormat
// 地址：0x41b23202
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlockFormat::QTextBlockFormat(QTextFormat const&) */

QTextBlockFormat * __thiscall
QTextBlockFormat::QTextBlockFormat(QTextBlockFormat *this,QTextFormat *param_1)

{
  QTextFormat::QTextFormat((QTextFormat *)this,param_1);
  return this;
}
