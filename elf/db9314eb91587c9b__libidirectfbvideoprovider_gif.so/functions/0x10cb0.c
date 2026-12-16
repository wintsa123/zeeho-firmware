// 功能：通过过程链接表转发对 pthread_cond_init 的调用。
// 名称：pthread_cond_init
// 地址：0x10cb0
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;

  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}
