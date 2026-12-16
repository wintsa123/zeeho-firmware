// 功能：实现 extraSelections：处理相关业务逻辑；调用 QTextEdit::extraSelections、QWidgetTextControl::extraSelections，返回处理结果。
// 名称：extraSelections
// 地址：0x418fd694
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::extraSelections() const */

QTextEdit * __thiscall QTextEdit::extraSelections(QTextEdit *this)

{
  QWidgetTextControl::extraSelections();
  return this;
}
