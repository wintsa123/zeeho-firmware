// 功能：通过过程链接表转发对 pthread_condattr_destroy 的调用。
// 名称：pthread_condattr_destroy
// 地址：0x4201586c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_destroy(pthread_condattr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_condattr_destroy(__attr);
  return iVar1;
}
