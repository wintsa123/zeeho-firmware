// 功能：pthread_mutex_trylock 包装：先检查 36b318 运行状态，正常时尝试加锁并返回结果，异常时返回 0。
// 名称：FUN_003a35ec
// 地址：0x3a35ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003a35ec(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_0036b318();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_trylock(param_1);
  }
  return iVar1;
}
