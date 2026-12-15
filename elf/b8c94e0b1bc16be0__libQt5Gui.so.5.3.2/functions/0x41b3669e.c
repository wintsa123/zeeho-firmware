// 功能：QTextDocumentLayout：设置 FixedColumnWidth。
// 名称：setFixedColumnWidth
// 地址：0x41b3669e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::setFixedColumnWidth(int) */

void __thiscall QTextDocumentLayout::setFixedColumnWidth(QTextDocumentLayout *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x54) = param_1;
  return;
}
