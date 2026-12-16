// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003add0、pthread_mutex_init、sem_init、FUN_0003a7c0、FUN_00038808，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_FUN_00016b44_1_00056d3c，根据条件分支处理。
// 名称：FUN_0001671c
// 地址：0x1671c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001671c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;

  FUN_0003add0(param_1,0);
  puVar7 = param_1 + 0x2e;
  *param_1 = &PTR_FUN_00016b44_1_00056d3c;
  param_1[0x1a] = &PTR_LAB_00016d18_1_00056db4;
  param_1[0x2d] = param_2;
  param_1[0x2e] = puVar7;
  param_1[0x2f] = puVar7;
  param_1[0x30] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x31),(pthread_mutexattr_t *)0x0);
  iVar2 = sem_init((sem_t *)(param_1 + 0x37),0,0);
  if (iVar2 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  FUN_00038808(param_1 + 0x3c,0x32);
  puVar10 = param_1 + 0x4b;
  puVar9 = param_1 + 0x55;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x4d] = puVar10;
  param_1[0x4e] = puVar10;
  param_1[0x57] = puVar9;
  param_1[0x58] = puVar9;
  if (param_1[0x2d] == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                 "DrvAlternativeAudioBuddy",0xd,"NULL != pDriver\n");
  }
  else {
    param_1[0x2c] = 0;
    puVar1 = (void *)param_1[0x2e];
    while (puVar7 != puVar1) {
      pvVar8 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar8;
    }
    param_1[0x30] = 0;
    param_1[0x2e] = puVar7;
    param_1[0x2f] = puVar7;
    memset(param_1 + 0x1b,0,0x44);
    iVar2 = (**(code **)(*(int *)param_1[0x2d] + 0x14))((int *)param_1[0x2d],&local_58);
    if (iVar2 == 0) {
      param_1[0x21] = local_54;
      param_1[0x1c] = local_58;
      param_1[0x1d] = local_54;
      param_1[0x1e] = local_50;
      param_1[0x20] = 1;
      uVar3 = FUN_0003796c();
      param_1[0x22] = uVar3;
      uVar4 = FUN_00037954(param_1[0x20]);
      param_1[0x23] = (uVar4 & 0x7ff) >> 3;
      uVar3 = FUN_0003796c(param_1[0x1d]);
      param_1[0x1f] = uVar3;
      uVar4 = FUN_00037954(param_1[0x1e]);
      uVar4 = (uVar4 & 0x7ff) >> 3;
      param_1[0x24] = uVar4;
      iVar2 = (int)param_1[0x1c] / 0x7d;
      param_1[0x25] = iVar2;
      iVar5 = uVar4 * param_1[0x1f] * iVar2;
      iVar2 = param_1[0x23] * param_1[0x22] * iVar2;
      param_1[0x27] = iVar5;
      param_1[0x26] = iVar2;
      if (iVar2 < iVar5) {
        iVar2 = iVar5;
      }
      param_1[0x2b] = iVar2;
      uVar3 = FUN_0003a8bc();
      iVar6 = param_1[0x25];
      iVar5 = param_1[0x22];
      param_1[0x2a] = uVar3;
      iVar2 = FUN_00037954(1);
      param_1[0x29] = (iVar5 * (iVar6 + 0x14) * iVar2) / 2;
      uVar3 = FUN_0003a8bc();
      iVar2 = param_1[0x21];
      param_1[0x28] = uVar3;
      if ((param_1[0x1d] != iVar2) || (iVar5 = param_1[0x20], param_1[0x1e] != iVar5)) {
        pvVar8 = operator_new(0x14);
        FUN_0001fc98(pvVar8,param_1[0x20],param_1[0x21],param_1[0x1e],param_1[0x1d]);
        iVar5 = param_1[0x20];
        iVar2 = param_1[0x21];
        param_1[0x2c] = pvVar8;
      }
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                   "DrvAlternativeAudioBuddy",0x31,
                   "In: mHwChannel=%d mHwSampleRate=%d mHwFormat=%d perLoopFrames=%d\n",iVar2,
                   param_1[0x1c],iVar5,param_1[0x25]);
      pvVar8 = operator_new(0x28);
      FUN_0001ffc4(pvVar8,param_1[0x1c],param_1[0x24],param_1[0x22],0x20);
      param_1[0x48] = 0;
      param_1[0x3b] = pvVar8;
      param_1[0x49] = 100;
      param_1[0x47] = 0xc2cf0000;
      FUN_00016d40(param_1 + 0x4a,param_1[0x4c]);
      param_1[0x4d] = puVar10;
      param_1[0x4e] = puVar10;
      param_1[0x4c] = 0;
      param_1[0x4f] = 0;
      param_1[0x50] = 0;
      param_1[0x51] = 0;
      *(undefined1 *)(param_1 + 0x52) = 0;
      param_1[0x53] = 0;
      param_1[0x5a] = 0;
      FUN_00016d80(param_1 + 0x54,param_1[0x56]);
      param_1[0x56] = 0;
      param_1[0x59] = 0;
      param_1[0x57] = puVar9;
      param_1[0x58] = puVar9;
      iVar2 = FUN_0003aca8(param_1,"DrvAlternativeAudioBuddy",0xffffffed,0xfffffff6);
      if (iVar2 == 0) {
        return param_1;
      }
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                   "DrvAlternativeAudioBuddy",0x40,"call run fail\n");
      return param_1;
    }
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                 "DrvAlternativeAudioBuddy",0x16,"AUDIO_NO_ERROR == status\n");
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
