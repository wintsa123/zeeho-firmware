// 功能：QTextDocument：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x41b280be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::isEmpty() const */

bool __thiscall QTextDocument::isEmpty(QTextDocument *this)

{
  int iVar1;

  iVar1 = FUN_41b2c6f0(*(undefined4 *)(this + 4));
  return iVar1 < 2;
}
