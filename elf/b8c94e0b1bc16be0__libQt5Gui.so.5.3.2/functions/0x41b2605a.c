// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：objectIndex
// 地址：0x41b2605a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextObject::objectIndex() const */

undefined4 __thiscall QTextObject::objectIndex(QTextObject *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
