// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x108) 的值。
// 名称：pageStep
// 地址：0x418c07cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::pageStep() const */

undefined4 __thiscall QAbstractSlider::pageStep(QAbstractSlider *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x108);
}
