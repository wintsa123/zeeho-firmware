// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xd0) 的值。
// 名称：defaultCursorMoveStyle
// 地址：0x41b2822a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::defaultCursorMoveStyle() const */

undefined4 __thiscall QTextDocument::defaultCursorMoveStyle(QTextDocument *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xd0);
}
