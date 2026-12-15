// 功能：实现 png_get_uint_32：查询、读取或获取所需数据；使用常量 0x10000、0x1000000、0x100，返回处理结果。
// 名称：png_get_uint_32
// 地址：0x42061670
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_get_uint_32(byte *param_1)

{
  return (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[3] +
         (uint)param_1[2] * 0x100;
}
