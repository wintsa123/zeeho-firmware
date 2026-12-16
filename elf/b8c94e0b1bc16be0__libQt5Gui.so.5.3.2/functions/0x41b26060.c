// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 8) 的值。
// 名称：document
// 地址：0x41b26060
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextObject::document() const */

undefined4 __thiscall QTextObject::document(QTextObject *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 8);
}
