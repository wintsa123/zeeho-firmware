// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x110) 的值。
// 名称：sliderPosition
// 地址：0x418c07fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::sliderPosition() const */

undefined4 __thiscall QAbstractSlider::sliderPosition(QAbstractSlider *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x110);
}
