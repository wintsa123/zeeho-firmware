// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x10c) 的值。
// 名称：indentWidth
// 地址：0x41b282ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::indentWidth() const */

undefined4 __thiscall QTextDocument::indentWidth(QTextDocument *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x10c);
}
