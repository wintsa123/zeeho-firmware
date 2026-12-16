// 功能：SpSetupSlider：设置 CurrentYDeviation。
// 名称：setCurrentYDeviation
// 地址：0x41fea8fa
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setCurrentYDeviation(int) */

void __thiscall SpSetupSlider::setCurrentYDeviation(SpSetupSlider *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(this + 0x14);
  iVar2 = *(int *)(iVar1 + 0x18);
  iVar4 = *(int *)(iVar1 + 0x10);
  *(int *)(this + 0x20) = param_1;
  iVar3 = *(int *)(iVar1 + 0x1c);
  iVar1 = *(int *)(iVar1 + 0x14);
  *(int *)(this + 100) = iVar2 - iVar4;
  iVar1 = param_1 + (iVar3 - iVar1) + -0x17;
  *(undefined4 *)(this + 0x5c) = 0;
  *(int *)(this + 0x60) = iVar1;
  *(int *)(this + 0x68) = iVar1 + 0x17;
  QWidget::setGeometry(*(QRect **)(this + 0x34));
  return;
}
