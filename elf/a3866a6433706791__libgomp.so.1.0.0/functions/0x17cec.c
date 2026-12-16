// 功能：通过过程链接表转发对 pthread_getaffinity_np 的调用。
// 名称：pthread_getaffinity_np
// 地址：0x17cec
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getaffinity_np(pthread_t __th,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  int iVar1;

  iVar1 = pthread_getaffinity_np(__th,__cpusetsize,__cpuset);
  return iVar1;
}
