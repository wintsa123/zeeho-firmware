// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003add0、pthread_mutex_init、sem_init、FUN_0003a7c0、FUN_00038808，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_FUN_0001dfe0_1_00057128，根据条件分支处理。
// 名称：FUN_0001db5c
// 地址：0x1db5c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001db5c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 local_29 [5];

  FUN_0003add0(param_1,0);
  puVar5 = param_1 + 0x1d;
  *param_1 = &PTR_FUN_0001dfe0_1_00057128;
  param_1[0x1c] = param_2;
  param_1[0x1e] = puVar5;
  param_1[0x1a] = &PTR_LAB_0001e1a8_1_000571c4;
  param_1[0x1b] = &PTR_LAB_0001c17c_1_00057244;
  param_1[0x1d] = puVar5;
  param_1[0x1f] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x23),(pthread_mutexattr_t *)0x0);
  iVar2 = sem_init((sem_t *)(param_1 + 0x29),0,0);
  if (iVar2 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  puVar6 = param_1 + 0x2d;
  param_1[0x2f] = 0;
  param_1[0x2d] = puVar6;
  param_1[0x2e] = puVar6;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x30),(pthread_mutexattr_t *)0x0);
  iVar2 = sem_init((sem_t *)(param_1 + 0x36),0,0);
  if (iVar2 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  FUN_00038808(param_1 + 0x3b,0x32);
  puVar9 = param_1 + 0x4c;
  puVar8 = param_1 + 0x56;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x4e] = puVar9;
  param_1[0x4f] = puVar9;
  param_1[0x58] = puVar8;
  param_1[0x59] = puVar8;
  puVar1 = (void *)param_1[0x1d];
  while (puVar5 != puVar1) {
    pvVar7 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar7;
  }
  param_1[0x1e] = puVar5;
  param_1[0x1d] = puVar5;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  pcVar3 = strdup("S+none");
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x21] = pcVar3;
  puVar5 = (void *)param_1[0x2d];
  while (puVar6 != puVar5) {
    pvVar7 = (void *)*puVar5;
    operator_delete(puVar5);
    puVar5 = pvVar7;
  }
  param_1[0x2d] = puVar6;
  param_1[0x2e] = puVar6;
  param_1[0x2f] = 0;
  if (param_1[0x1c] == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "DrvMainAudioBuddy",0x39,"NULL != mDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  *(undefined2 *)(param_1 + 0x5c) = 0;
  pcVar3 = getenv("AUDIO_MAIN_STREAM_ID");
  if (pcVar3 != (char *)0x0) {
    lVar4 = strtol(pcVar3,(char **)0x0,10);
    if (lVar4 == 1) {
      param_1[0x49] = 1;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "DrvMainAudioBuddy",0x44,"use stream1 as main audio output\n");
      goto LAB_0001dcd8;
    }
    lVar4 = strtol(pcVar3,(char **)0x0,10);
    if (lVar4 == 2) {
      param_1[0x49] = 2;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "DrvMainAudioBuddy",0x49,"use stream2 as main audio output\n");
      goto LAB_0001dcd8;
    }
  }
  param_1[0x49] = 2;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "DrvMainAudioBuddy",0x4e,"use stream2 as main audio output\n");
LAB_0001dcd8:
  local_29[0] = param_1[0x49] == 1;
  uVar10 = (uint)(byte)local_29[0];
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "DrvMainAudioBuddy",0x52,"set single stream:%d.\n",uVar10);
  iVar2 = (**(code **)(*(int *)param_1[0x1c] + 0x30))((int *)param_1[0x1c],0x4015,local_29,1);
  if (iVar2 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "DrvMainAudioBuddy",0x55,"set single stream failed.\n",uVar10);
  }
  param_1[0x4a] = 0;
  FUN_00016d40(param_1 + 0x4b,param_1[0x4d]);
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  *(undefined1 *)(param_1 + 0x53) = 0;
  param_1[0x54] = 0;
  param_1[0x5b] = 0;
  param_1[0x4e] = puVar9;
  param_1[0x4f] = puVar9;
  FUN_00016d80(param_1 + 0x55,param_1[0x57]);
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x58] = puVar8;
  param_1[0x59] = puVar8;
  iVar2 = FUN_0003aca8(param_1,"DrvMainAudioBuddy",0xffffffed,0xfffffff6);
  if (iVar2 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "DrvMainAudioBuddy",0x62,"call run failed\n");
  return param_1;
}
