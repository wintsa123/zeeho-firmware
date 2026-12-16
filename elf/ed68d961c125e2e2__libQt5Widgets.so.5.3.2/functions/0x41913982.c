// 功能：实现 documentSize：检查条件或比较数据并返回判断结果；调用 QPlainTextDocumentLayout::documentSize、QAbstractTextDocumentLayout::document、QTextDocument::lineCount、VectorSignedToFloat，返回处理结果。
// 名称：documentSize
// 地址：0x41913982
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::documentSize() const */

undefined8 __thiscall QPlainTextDocumentLayout::documentSize(QPlainTextDocumentLayout *this)

{
  undefined4 uVar1;
  uint in_fpscr;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(*(int *)(this + 4) + 0x54);
  QAbstractTextDocumentLayout::document();
  uVar1 = QTextDocument::lineCount();
  uVar1 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  return CONCAT44(uVar1,uVar2);
}
