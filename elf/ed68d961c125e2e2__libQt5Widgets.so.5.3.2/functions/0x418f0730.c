// 功能：QPushButton：判断是否为 Flat。
// 名称：isFlat
// 地址：0x418f0730
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::isFlat() const */

uint __thiscall QPushButton::isFlat(QPushButton *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x13c) & 0xf) >> 3;
}
