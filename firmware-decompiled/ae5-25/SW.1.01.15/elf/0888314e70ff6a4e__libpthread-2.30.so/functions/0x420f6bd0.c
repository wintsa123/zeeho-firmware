// 功能：等待线程结束。
// 名称：pthread_join
// 地址：0x420f6bd0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;

  iVar1 = FUN_420f6c1c(__th,__thread_return,0,1);
  return iVar1;
}
