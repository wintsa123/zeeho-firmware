// 功能：SpIconButton：读取 AlphaOpacity。
// 名称：getAlphaOpacity
// 地址：0x41fe740c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::getAlphaOpacity(int) */

SpIconButton * __thiscall SpIconButton::getAlphaOpacity(SpIconButton *this,int param_1)

{
  uint in_fpscr;
  float fVar1;

  fVar1 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  if ((0.0 <= fVar1) && (fVar1 <= 255.0)) {
    return this;
  }
  return this;
}
