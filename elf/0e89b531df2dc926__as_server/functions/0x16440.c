// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0001640c、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016440
// 地址：0x16440
// 组件：as_server
// 反编译器：Ghidra 12.2

bool FUN_00016440(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (param_2 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
    iVar1 = FUN_0001640c(param_1,param_2);
    bVar2 = iVar1 != 0;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  }
  return bVar2;
}
