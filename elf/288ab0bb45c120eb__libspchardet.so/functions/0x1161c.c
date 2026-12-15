// 功能：释放堆内存（free）。
// 名称：cs_free
// 地址：0x1161c
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cs_free(void *__ptr)

{
  free(__ptr);
  return;
}
