// 功能：通过过程链接表转发对 hwmem_alloc 的调用。
// 名称：hwmem_alloc
// 地址：0x13000
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void hwmem_alloc(uint param_1,int param_2)

{
  hwmem_alloc(param_1,param_2);
  return;
}
