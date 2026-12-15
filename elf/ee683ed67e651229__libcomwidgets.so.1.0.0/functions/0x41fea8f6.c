// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：currentYDeviation
// 地址：0x41fea8f6
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::currentYDeviation() const */

undefined4 __thiscall SpSetupSlider::currentYDeviation(SpSetupSlider *this)

{
  return *(undefined4 *)(this + 0x20);
}
