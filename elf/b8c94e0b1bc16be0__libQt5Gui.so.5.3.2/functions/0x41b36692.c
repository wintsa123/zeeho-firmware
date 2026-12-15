// 功能：QTextDocumentLayout：设置 CursorWidth。
// 名称：setCursorWidth
// 地址：0x41b36692
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::setCursorWidth(int) */

void __thiscall QTextDocumentLayout::setCursorWidth(QTextDocumentLayout *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x58) = param_1;
  return;
}
