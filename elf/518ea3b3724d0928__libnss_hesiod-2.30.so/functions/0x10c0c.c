// 功能：通过过程链接表转发对 ns_get16 的调用。
// 名称：ns_get16
// 地址：0x10c0c
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

u_int ns_get16(u_char *param_1)

{
  u_int uVar1;

  uVar1 = ns_get16(param_1);
  return uVar1;
}
