// 功能：ScaleSetSlider：更新 Label。
// 名称：updateLabel
// 地址：0x68000
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ScaleSetSlider::updateLabel(int) */

void ScaleSetSlider::updateLabel(int param_1)

{
  int in_r1;

  refreshLabel((ScaleSetSlider *)param_1,in_r1);
  return;
}
