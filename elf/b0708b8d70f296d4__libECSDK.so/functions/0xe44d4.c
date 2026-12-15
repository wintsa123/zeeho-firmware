// 功能：通过过程链接表转发对 string_to_hex 的调用。
// 名称：string_to_hex
// 地址：0xe44d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * string_to_hex(char *str,long *len)

{
  uchar *puVar1;

  puVar1 = string_to_hex(str,len);
  return puVar1;
}
