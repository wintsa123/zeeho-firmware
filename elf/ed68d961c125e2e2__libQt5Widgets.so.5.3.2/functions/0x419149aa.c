// 功能：实现 currentCharFormat：转换、编码或序列化数据；调用 QPlainTextEdit::currentCharFormat、QWidgetTextControl::currentCharFormat，返回处理结果。
// 名称：currentCharFormat
// 地址：0x419149aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::currentCharFormat() const */

QPlainTextEdit * __thiscall QPlainTextEdit::currentCharFormat(QPlainTextEdit *this)

{
  QWidgetTextControl::currentCharFormat((QWidgetTextControl *)this);
  return this;
}
