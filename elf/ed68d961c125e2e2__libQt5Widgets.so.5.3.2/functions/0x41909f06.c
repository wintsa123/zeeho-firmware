// 功能：实现 currentCharFormat：转换、编码或序列化数据；调用 QWidgetTextControl::currentCharFormat、QTextCursor::charFormat，返回处理结果。
// 名称：currentCharFormat
// 地址：0x41909f06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::currentCharFormat() const */

QWidgetTextControl * __thiscall QWidgetTextControl::currentCharFormat(QWidgetTextControl *this)

{
  QTextCursor::charFormat();
  return this;
}
