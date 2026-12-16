// 功能：实现 fontFamily：处理相关业务逻辑；调用 QTextEdit::fontFamily、QWidgetTextControl::textCursor、QTextCursor::charFormat、QTextFormat::stringProperty、QTextFormat::~QTextFormat，返回处理结果。
// 名称：fontFamily
// 地址：0x418fca86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::fontFamily() const */

void QTextEdit::fontFamily(void)

{
  int in_r0;
  QTextCursor aQStack_1c [4];
  QTextFormat aQStack_18 [8];

  QWidgetTextControl::textCursor();
  QTextCursor::charFormat();
  QTextFormat::stringProperty(in_r0);
  QTextFormat::~QTextFormat(aQStack_18);
  QTextCursor::~QTextCursor(aQStack_1c);
  return;
}
