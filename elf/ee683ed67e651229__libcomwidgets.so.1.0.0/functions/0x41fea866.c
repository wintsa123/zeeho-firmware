// 功能：SpSetupSlider：设置 MaxValue。
// 名称：setMaxValue
// 地址：0x41fea866
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setMaxValue(int) */

void __thiscall SpSetupSlider::setMaxValue(SpSetupSlider *this,int param_1)

{
  *(int *)(this + 0x44) = param_1;
  return;
}
