// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_init、pthread_mutex_lock、FUN_00039210、fopen、__errno_location，使用字符串 "wb"，并访问全局量 DAT_00058584，根据条件分支处理。
// 名称：FUN_000392d8
// 地址：0x392d8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000392d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *__filename;
  FILE *pFVar1;
  int *piVar2;
  char *pcVar3;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 2);
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00058584);
  pthread_mutex_lock(__mutex);
  __filename = (char *)FUN_00039210(param_1,param_2,param_3);
  if (__filename != (char *)0x0) {
    if (param_4 == 0) {
      pcVar3 = "wb";
    }
    else {
      pcVar3 = "ab";
    }
    pFVar1 = fopen(__filename,pcVar3);
    *param_1 = pFVar1;
    if (pFVar1 == (FILE *)0x0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioDump.cpp","AudioAutoDump",0x22
                   ,"Failed to open audio data dump file:%s,error:%s(%d)\n",__filename,pcVar3,
                   *piVar2);
    }
    else {
      *(undefined1 *)(param_1 + 1) = 1;
    }
    operator_delete__(__filename);
  }
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00058584);
  return param_1;
}
