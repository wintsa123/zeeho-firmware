// 功能：pthread_once 包装：先检查 36b318 运行状态，正常时调用 pthread_once 执行一次性初始化，异常时返回 -1。
// 名称：FUN_003a35b6
// 地址：0x3a35b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003a35b6(pthread_once_t *param_1,__init_routine *param_2)

{
  int iVar1;

  iVar1 = FUN_0036b318();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = pthread_once(param_1,param_2);
  }
  return iVar1;
}
