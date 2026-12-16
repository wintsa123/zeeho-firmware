// 功能：实现 blockCount：检查条件或比较数据并返回判断结果；调用 QPlainTextEdit::blockCount、document、QTextDocument::blockCount，返回处理结果。
// 名称：blockCount
// 地址：0x41914a8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::blockCount() const */

void __thiscall QPlainTextEdit::blockCount(QPlainTextEdit *this)

{
  document(this);
  QTextDocument::blockCount();
  return;
}
