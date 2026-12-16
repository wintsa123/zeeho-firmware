// 功能：释放堆内存（free）。
// 名称：core_sysdep_free
// 地址：0x1a4cc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void core_sysdep_free(void *__ptr)

{
  free(__ptr);
  return;
}
