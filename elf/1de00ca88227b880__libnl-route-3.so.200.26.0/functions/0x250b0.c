// 功能：通过过程链接表转发对 tdestroy 的调用。
// 名称：tdestroy
// 地址：0x250b0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tdestroy(void *__root,__free_fn_t __freefct)

{
  tdestroy(__root,__freefct);
  return;
}
