// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x104) 的值。
// 名称：maximum
// 地址：0x418c0796
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::maximum() const */

undefined4 __thiscall QAbstractSlider::maximum(QAbstractSlider *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x104);
}
