// 功能：QLabel：检查是否具有 ScaledContents。
// 名称：hasScaledContents
// 地址：0x418deafc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::hasScaledContents() const */

byte __thiscall QLabel::hasScaledContents(QLabel *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x15c) & 1;
}
