// 功能：通过过程链接表转发对 ERR_add_error_data 的调用。
// 名称：ERR_add_error_data
// 地址：0x115d0
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_add_error_data(int num,...)

{
  ERR_add_error_data(num);
  return;
}
