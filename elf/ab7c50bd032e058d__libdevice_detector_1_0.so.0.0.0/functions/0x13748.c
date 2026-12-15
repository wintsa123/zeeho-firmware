// 功能：通过过程链接表转发对 pthread_join 的调用。
// 名称：pthread_join
// 地址：0x13748
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;

  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}
