// 功能：通过过程链接表转发对 ERR_load_strings 的调用。
// 名称：ERR_load_strings
// 地址：0x11510
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_load_strings(lib,str);
  return;
}
