// 功能：移动可重叠的内存区间 并返回调用结果。
// 名称：__aeabi_memmove
// 地址：0x41d88d78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * __aeabi_memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}
