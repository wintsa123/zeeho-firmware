// 功能：通过过程链接表转发对 hwmem_free 的调用。
// 名称：hwmem_free
// 地址：0x13e0c
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void hwmem_free(lambo86_mem_addr *param_1)

{
  hwmem_free(param_1);
  return;
}
