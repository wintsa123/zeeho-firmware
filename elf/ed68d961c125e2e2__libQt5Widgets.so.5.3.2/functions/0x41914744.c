// 功能：实现 textCursor：处理相关业务逻辑；调用 QPlainTextEdit::textCursor、QWidgetTextControl::textCursor，返回处理结果。
// 名称：textCursor
// 地址：0x41914744
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::textCursor() const */

QPlainTextEdit * __thiscall QPlainTextEdit::textCursor(QPlainTextEdit *this)

{
  QWidgetTextControl::textCursor();
  return this;
}
