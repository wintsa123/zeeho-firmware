// 功能：实现 ns_get16：查询、读取或获取所需数据；返回处理结果。
// 名称：ns_get16
// 地址：0x1721c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

u_int ns_get16(u_char *param_1)

{
  return (*(ushort *)param_1 & 0xff) << 8 | (uint)(*(ushort *)param_1 >> 8);
}
