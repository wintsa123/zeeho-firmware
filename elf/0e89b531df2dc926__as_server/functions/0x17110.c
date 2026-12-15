// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、pthread_mutex_unlock，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00017110
// 地址：0x17110
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00017110(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
  piVar1 = (int *)(param_1 + 0xd4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    iVar4 = 0;
    do {
      uVar2 = (**(code **)(**(int **)(piVar3[2] + 8) + 8))();
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "dumpCalleeList",0x104,"%dth %s\n",iVar4,uVar2);
      piVar3 = (int *)*piVar3;
      iVar4 = iVar4 + 1;
    } while (piVar3 != piVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
  return 0;
}
