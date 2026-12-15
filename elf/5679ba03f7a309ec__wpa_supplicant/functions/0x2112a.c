// 功能：将调用转发给外部函数 free，用于释放堆内存。
// 名称：free
// 地址：0x2112a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}
