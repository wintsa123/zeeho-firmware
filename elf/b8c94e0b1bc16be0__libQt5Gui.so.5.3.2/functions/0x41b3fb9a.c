// 功能：实现 toPlainText：处理相关业务逻辑；调用 QTextDocumentFragment::toPlainText、QTextDocument::toPlainText，根据条件分支处理，返回处理结果。
// 名称：toPlainText
// 地址：0x41b3fb9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::toPlainText() const */

void QTextDocumentFragment::toPlainText(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    QTextDocument::toPlainText();
  }
  return;
}
