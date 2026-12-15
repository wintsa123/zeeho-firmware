// 功能：实现 png_get_x_offset_inches：查询、读取或获取所需数据；调用 png_get_x_offset_microns、VectorSignedToFloat，返回处理结果。
// 名称：png_get_x_offset_inches
// 地址：0x420582b8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

float png_get_x_offset_inches(void)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;

  uVar1 = png_get_x_offset_microns();
  dVar2 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  return (float)(dVar2 * 3.937e-05);
}
