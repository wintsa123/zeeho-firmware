// 功能：SpSetupSlider：设置 SliderYDeviation。
// 名称：setSliderYDeviation
// 地址：0x41feaa2a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setSliderYDeviation(int) */

void __thiscall SpSetupSlider::setSliderYDeviation(SpSetupSlider *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(this + 0x14) + 0x18);
  iVar3 = *(int *)(*(int *)(this + 0x14) + 0x10);
  *(int *)(this + 0x2c) = param_1;
  iVar1 = QPixmap::width();
  iVar2 = QPixmap::height();
  iVar3 = (((iVar4 - iVar3) + 1) / 2 - iVar1) + 6;
  iVar4 = *(int *)(this + 0x2c) + iVar2 / 2;
  iVar1 = QPixmap::width();
  iVar2 = QPixmap::height();
  *(int *)(this + 0x4c) = iVar3;
  *(int *)(this + 0x50) = iVar4;
  *(int *)(this + 0x54) = iVar3 + iVar1 + -1;
  *(int *)(this + 0x58) = *(int *)(this + 0x28) + iVar2 + iVar4 + -1;
  return;
}
