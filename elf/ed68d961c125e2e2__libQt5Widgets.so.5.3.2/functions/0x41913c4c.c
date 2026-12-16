// 功能：QPlainTextDocumentLayout：设置 CursorWidth。
// 名称：setCursorWidth
// 地址：0x41913c4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::setCursorWidth(int) */

void __thiscall QPlainTextDocumentLayout::setCursorWidth(QPlainTextDocumentLayout *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x68) = param_1;
  return;
}
