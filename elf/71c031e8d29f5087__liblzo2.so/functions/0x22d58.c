// 功能：复制指定字节数的内存 并返回调用结果。
// 名称：lzo_memcpy
// 地址：0x22d58
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * lzo_memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}
