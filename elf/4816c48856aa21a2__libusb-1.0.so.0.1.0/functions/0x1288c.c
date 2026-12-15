// 功能：通过过程链接表转发对 pthread_cond_destroy 的调用。
// 名称：pthread_cond_destroy
// 地址：0x1288c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;

  iVar1 = pthread_cond_destroy(__cond);
  return iVar1;
}
