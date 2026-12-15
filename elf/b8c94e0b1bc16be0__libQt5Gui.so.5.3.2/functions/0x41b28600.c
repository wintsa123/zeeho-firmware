// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 0xfc) 的值。
// 名称：pageSize
// 地址：0x41b28600
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::pageSize() const */

undefined8 __thiscall QTextDocument::pageSize(QTextDocument *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0xfc);
}
