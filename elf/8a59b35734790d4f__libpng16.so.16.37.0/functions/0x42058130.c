// 功能：实现 png_get_pixel_aspect_ratio：查询、读取或获取所需数据；调用 VectorUnsignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_pixel_aspect_ratio
// 地址：0x42058130
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

float png_get_pixel_aspect_ratio(int param_1,int param_2)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;

  if (((param_1 == 0 || param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x18)) ||
     (*(int *)(param_2 + 0xc0) == 0)) {
    return 0.0;
  }
  fVar1 = (float)VectorUnsignedToFloat(*(undefined4 *)(param_2 + 0xc4),(byte)(in_fpscr >> 0x16) & 3)
  ;
  fVar2 = (float)VectorUnsignedToFloat(*(int *)(param_2 + 0xc0),(byte)(in_fpscr >> 0x16) & 3);
  return fVar1 / fVar2;
}
