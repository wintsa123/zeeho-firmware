// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x13c) 的值。
// 名称：tickPosition
// 地址：0x418f2cc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::tickPosition() const */

undefined4 __thiscall QSlider::tickPosition(QSlider *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x13c);
}
