// 功能：返回表达式 (*(ushort *)(*(int *)this + 0x1c) & 0x3fff) >> 2 的值。
// 名称：stretch
// 地址：0x41b09766
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::stretch() const */

uint __thiscall QFont::stretch(QFont *this)

{
  return (*(ushort *)(*(int *)this + 0x1c) & 0x3fff) >> 2;
}
