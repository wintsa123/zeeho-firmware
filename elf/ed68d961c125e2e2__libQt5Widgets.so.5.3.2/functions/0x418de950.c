// 功能：返回表达式 (*(ushort *)(*(int *)(this + 4) + 0x158) & 0x1fff) >> 0xc 的值。
// 名称：wordWrap
// 地址：0x418de950
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::wordWrap() const */

uint __thiscall QLabel::wordWrap(QLabel *this)

{
  return (*(ushort *)(*(int *)(this + 4) + 0x158) & 0x1fff) >> 0xc;
}
