// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_00038c80、FUN_0003a7c0、pthread_mutex_unlock、strcmp，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00015b40
// 地址：0x15b40
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00015b40(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *__s1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;

  if (param_3 < 0x95) {
    if (param_2 == (char *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
      fVar5 = (float)FUN_00038c80(param_3);
      *(int *)(param_1 + 0x124) = param_3;
      *(float *)(param_1 + 0x120) = fVar5;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                   "setVolumeByName",0x127,"volume %f/%d\n",(double)fVar5,param_3);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
      return 0;
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
    for (piVar4 = *(int **)(param_1 + 0xb8); piVar4 != (int *)(param_1 + 0xb8);
        piVar4 = (int *)*piVar4) {
      piVar3 = (int *)piVar4[2];
      iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
      if (iVar1 != 0) {
        __s1 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
        iVar1 = strcmp(__s1,param_2);
        if (iVar1 == 0) {
          (**(code **)(piVar3[-1] + 0x40))(piVar3 + -1,param_3,0xffffffff);
          FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                       "setVolumeByName",0x139,"update %x volume to %d\n",piVar3,param_3);
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
    FUN_00038c9c(param_1 + 0xf0,param_2,param_3);
    uVar2 = 0;
  }
  else {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                 "setVolumeByName",0x11f,"valid ranged is [%d, %d], current value is %d\n",0,0x94,
                 param_3);
    uVar2 = 0xfffff448;
  }
  return uVar2;
}
