// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x120) & 0xf) >> 3 的值。
// 名称：invertedAppearance
// 地址：0x418c091e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::invertedAppearance() const */

uint __thiscall QAbstractSlider::invertedAppearance(QAbstractSlider *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x120) & 0xf) >> 3;
}
