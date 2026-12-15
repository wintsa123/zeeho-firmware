// 功能：实现 documentSize：检查条件或比较数据并返回判断结果；调用 QTextDocumentLayout::documentSize、FUN_41b3cd18、dynamicDocumentSize，返回处理结果。
// 名称：documentSize
// 地址：0x41b3ac4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::documentSize() const */

void __thiscall QTextDocumentLayout::documentSize(QTextDocumentLayout *this)

{
  FUN_41b3cd18(*(undefined4 *)(this + 4));
  dynamicDocumentSize(this);
  return;
}
