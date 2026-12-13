// 功能：功能未能确认；函数体调用了 FUN_420f6c1c。
// 名称：pthread_tryjoin_np
// 地址：0x420f6bd8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_tryjoin_np(pthread_t __th,void **__thread_return)

{
  int iVar1;

  if (*(int *)(__th + 0x68) == 0) {
    iVar1 = FUN_420f6c1c(__th,__thread_return,0);
    return iVar1;
  }
  return 0x10;
}
