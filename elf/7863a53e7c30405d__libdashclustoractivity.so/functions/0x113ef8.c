// 功能：油耗单位换算：升/100km 转英制 mpg，以 28250.0 除以输入值后截断取整。
// 名称：conversion_L100km_to_mpg_UK
// 地址：0x113ef8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Conversion::conversion_L100km_to_mpg_UK(int) */

undefined4 Conversion::conversion_L100km_to_mpg_UK(int param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(longlong)(28250.0 / dVar1);
}
