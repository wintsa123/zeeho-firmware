// 功能：QTextEdit：设置 TextBackgroundColor。
// 名称：setTextBackgroundColor
// 地址：0x418fd8c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setTextBackgroundColor(QColor const&) */

void __thiscall QTextEdit::setTextBackgroundColor(QTextEdit *this,QColor *param_1)

{
  QBrush aQStack_34 [4];
  QTextCharFormat aQStack_30 [8];
  QBrush aQStack_28 [20];

  QTextCharFormat::QTextCharFormat(aQStack_30);
  QBrush::QBrush(aQStack_34,param_1,1);
  QBrush::operator_cast_to_QVariant(aQStack_28);
  QTextFormat::setProperty((int)aQStack_30,(QVariant *)0x820);
  ::QVariant::~QVariant((QVariant *)aQStack_28);
  QBrush::~QBrush(aQStack_34);
  mergeCurrentCharFormat((QTextCharFormat *)this);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
  return;
}
