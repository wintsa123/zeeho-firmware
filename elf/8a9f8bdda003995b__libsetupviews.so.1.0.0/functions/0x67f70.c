// 功能：ScaleSetSlider::scaleValueChanged：新值与该控件缓存的当前值不同时，更新缓存并以 setting key（this+0x24）发出 settingChanged 信号。
// 名称：scaleValueChanged
// 地址：0x67f70
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ScaleSetSlider::scaleValueChanged(int) */

void ScaleSetSlider::scaleValueChanged(int param_1)

{
  int in_r1;
  undefined4 uVar1;
  int aiStack_20 [4];

  if (*(int *)(param_1 + 0x18) != in_r1) {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    *(int *)(param_1 + 0x18) = in_r1;
    aiStack_20[0] = param_1;
    QVariant::QVariant((QVariant *)aiStack_20,in_r1);
    settingChanged((ScaleSetSlider *)param_1,uVar1,(QVariant *)aiStack_20);
    QVariant::~QVariant((QVariant *)aiStack_20);
  }
  return;
}
