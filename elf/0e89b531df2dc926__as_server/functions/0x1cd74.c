// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0001c62c、strcmp、FUN_0001cd30、FUN_0003a7c0，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001cd74
// 地址：0x1cd74
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001cd74(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x8c));
  iVar1 = FUN_0001c62c(param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = strcmp(*(char **)(param_2 + 0x84),param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_0001cd30(param_2,param_3);
      if (iVar1 == 0) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "updateTrackVolume",0x392,"%s is not support\n",param_3);
      }
      else {
        FUN_0001ca9c(param_1,param_2);
      }
    }
  }
  else {
    (**(code **)(*(int *)(iVar1 + -4) + 0x14))(param_1,iVar1 + -4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x8c));
  return;
}
