// 功能：QConicalGradient：设置 Angle。
// 名称：setAngle
// 地址：0x41b5e8f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QConicalGradient::setAngle(float) */

void __thiscall QConicalGradient::setAngle(QConicalGradient *this,float param_1)

{
  *(float *)(this + 0x14) = param_1;
  return;
}
