// 功能：QTextDocument：设置 MaximumBlockCount。
// 名称：setMaximumBlockCount
// 地址：0x41b2817c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setMaximumBlockCount(int) */

void __thiscall QTextDocument::setMaximumBlockCount(QTextDocument *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0xf4) = param_1;
  FUN_41b2efb8();
  setUndoRedoEnabled(SUB41(this,0));
  return;
}
