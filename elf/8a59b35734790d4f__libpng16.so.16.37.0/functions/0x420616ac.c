// 功能：实现 png_get_uint_16：查询、读取或获取所需数据；返回处理结果。
// 名称：png_get_uint_16
// 地址：0x420616ac
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined2 png_get_uint_16(undefined1 *param_1)

{
  return CONCAT11(*param_1,param_1[1]);
}
