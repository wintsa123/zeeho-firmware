// 功能：通过过程链接表转发对 pthread_getspecific 的调用。
// 名称：pthread_getspecific
// 地址：0x94558
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;

  pvVar1 = pthread_getspecific(__key);
  return pvVar1;
}
