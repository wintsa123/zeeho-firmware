// 功能：温度单位换算：摄氏度转华氏度，乘 1.8 加 32，再按正负四舍五入到整数。
// 名称：conversion_C_to_F
// 地址：0x113e60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Conversion::conversion_C_to_F(int) */

undefined4 Conversion::conversion_C_to_F(int param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = dVar1 * 1.8 + 32.0;
  if ((int)(longlong)dVar1 < 0) {
    dVar1 = dVar1 - 0.5;
  }
  else {
    dVar1 = dVar1 + 0.5;
  }
  return (int)(longlong)dVar1;
}
