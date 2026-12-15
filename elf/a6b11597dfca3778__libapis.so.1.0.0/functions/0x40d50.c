// 功能：AudioControl：设置 StepRange。
// 名称：setStepRange
// 地址：0x40d50
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setStepRange(unsigned char) */

void __thiscall AudioControl::setStepRange(AudioControl *this,uchar param_1)

{
  *(uchar *)(*(int *)(this + 8) + 8) = param_1;
  return;
}
