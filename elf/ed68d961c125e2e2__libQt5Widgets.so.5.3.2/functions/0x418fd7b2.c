// 功能：QTextEdit：设置 FontWeight。
// 名称：setFontWeight
// 地址：0x418fd7b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setFontWeight(int) */

void __thiscall QTextEdit::setFontWeight(QTextEdit *this,int param_1)

{
  QTextCharFormat aQStack_28 [8];
  QVariant aQStack_20 [16];

  QTextCharFormat::QTextCharFormat(aQStack_28);
  if (param_1 == 0x32) {
    param_1 = 0;
  }
  ::QVariant::QVariant(aQStack_20,param_1);
  QTextFormat::setProperty((int)aQStack_28,(QVariant *)0x2003);
  ::QVariant::~QVariant(aQStack_20);
  mergeCurrentCharFormat((QTextCharFormat *)this);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_28);
  return;
}
