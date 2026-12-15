// 功能：QGraphicsEffect：判断是否为 启用状态。
// 名称：isEnabled
// 地址：0x4198eeae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::isEnabled() const */

byte __thiscall QGraphicsEffect::isEnabled(QGraphicsEffect *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x54) & 1;
}
