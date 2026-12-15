// 功能：通过过程链接表转发对 string_to_hex 的调用。
// 名称：string_to_hex
// 地址：0x146dc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * string_to_hex(char *str,long *len)

{
  uchar *puVar1;

  puVar1 = string_to_hex(str,len);
  return puVar1;
}
