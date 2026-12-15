// 功能：通过过程链接表转发对 black_list_clear_all 的调用。
// 名称：black_list_clear_all
// 地址：0x15e90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void black_list_clear_all(void)

{
  black_list_clear_all();
  return;
}
