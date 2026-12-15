// 功能：释放堆内存（free）。
// 名称：list_iterator_destroy
// 地址：0x16f824
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void list_iterator_destroy(void *__ptr)

{
  free(__ptr);
  return;
}
