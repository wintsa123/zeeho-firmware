// 功能：通过过程链接表转发对 ERR_get_next_error_library 的调用。
// 名称：ERR_get_next_error_library
// 地址：0x1145c
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
  int iVar1;

  iVar1 = ERR_get_next_error_library();
  return iVar1;
}
