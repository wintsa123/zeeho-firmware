// 功能：QLineF：设置 Angle。
// 名称：setAngle
// 地址：0x414fc460
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineF::setAngle(float) */

void __thiscall QLineF::setAngle(QLineF *this,float param_1)

{
  float fVar1;
  float local_18;
  float local_14;

  sincosf((param_1 * 6.2831855) / 360.0,&local_14,&local_18);
  fVar1 = (float)length(this);
  *(float *)(this + 8) = *(float *)this + local_18 * fVar1;
  *(float *)(this + 0xc) = *(float *)(this + 4) - local_14 * fVar1;
  return;
}
