// 功能：QTextEdit：设置 CurrentFont。
// 名称：setCurrentFont
// 地址：0x418fd914
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setCurrentFont(QFont const&) */

void __thiscall QTextEdit::setCurrentFont(QTextEdit *this,QFont *param_1)

{
  QTextEdit *pQStack_18;
  QFont *pQStack_14;

  pQStack_18 = this;
  pQStack_14 = param_1;
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)&pQStack_18);
  QTextCharFormat::setFont((QFont *)&pQStack_18);
  mergeCurrentCharFormat((QTextCharFormat *)this);
  QTextFormat::~QTextFormat((QTextFormat *)&pQStack_18);
  return;
}
