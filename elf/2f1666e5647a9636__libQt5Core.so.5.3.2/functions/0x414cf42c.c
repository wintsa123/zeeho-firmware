// 功能：通过过程链接表转发对 pthread_condattr_destroy 的调用。
// 名称：pthread_condattr_destroy
// 地址：0x414cf42c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_destroy(pthread_condattr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_condattr_destroy(__attr);
  return iVar1;
}
