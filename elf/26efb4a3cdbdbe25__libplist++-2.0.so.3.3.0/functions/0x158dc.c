// 功能：通过过程链接表转发对 free 的调用。
// 名称：free
// 地址：0x158dc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}
