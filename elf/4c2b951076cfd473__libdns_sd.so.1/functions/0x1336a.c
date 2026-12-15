// 功能：读取 uint32。
// 名称：get_uint32
// 地址：0x1336a
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

uint get_uint32(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if ((puVar2 == (uint *)0x0) || (param_2 < puVar2 + 1)) {
    *param_1 = 0;
    return 0;
  }
  *param_1 = (uint)(puVar2 + 1);
  uVar1 = *puVar2;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
