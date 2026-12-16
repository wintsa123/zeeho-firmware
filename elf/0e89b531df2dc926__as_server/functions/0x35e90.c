// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_0003a7c0、client、FUN_00036784，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00035e90
// 地址：0x35e90
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00035e90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x20);
  pthread_mutex_lock(__mutex);
  piVar1 = *(int **)(param_1 + 0x38);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0x38)) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    iVar2 = piVar1[2];
    if (*(int *)(iVar2 + 0xc) == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  if (*(int *)(iVar2 + 8) == 1) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                 "setClientDisconnected",0x19e,"client(0x%x) has been disconnected.\n",param_2);
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 8) = 1;
    FUN_00036784(*(undefined4 *)(iVar2 + 4));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  pthread_mutex_unlock(__mutex);
  return iVar2;
}
