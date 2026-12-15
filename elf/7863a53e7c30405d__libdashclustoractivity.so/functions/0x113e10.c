// 功能：距离单位换算：公里转英里，将整数转为 double 乘以 0.621 后截断为整数。
// 名称：conversion_km_to_mile
// 地址：0x113e10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Conversion::conversion_km_to_mile(int) */

undefined4 Conversion::conversion_km_to_mile(int param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(longlong)(dVar1 * 0.621);
}
