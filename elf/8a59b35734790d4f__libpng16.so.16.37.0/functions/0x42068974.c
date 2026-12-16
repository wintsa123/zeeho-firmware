// 功能：实现 png_save_uint_16：设置、写入或发送数据；读写参数对象字段。
// 名称：png_save_uint_16
// 地址：0x42068974
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_save_uint_16(undefined1 *param_1,undefined4 param_2)

{
  param_1[1] = (char)param_2;
  *param_1 = (char)((uint)param_2 >> 8);
  return;
}
