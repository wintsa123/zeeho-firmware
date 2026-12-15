// 功能：实现 ns_get32：查询、读取或获取所需数据；返回处理结果。
// 名称：ns_get32
// 地址：0x17224
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

u_long ns_get32(u_char *param_1)

{
  uint uVar1;

  uVar1 = *(uint *)param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
