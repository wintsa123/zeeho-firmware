// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003add0、pthread_mutex_init、sem_init、FUN_0003a7c0、memset，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_FUN_0001a3d4_1_0005704c，根据条件分支处理。
// 名称：FUN_0001a908
// 地址：0x1a908
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a908(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined1 auStack_50 [12];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  FUN_0003add0(param_1,0);
  puVar10 = param_1 + 0x2e;
  *param_1 = &PTR_FUN_0001a3d4_1_0005704c;
  param_1[0x1a] = &PTR_LAB_0001a54c_1_00057078;
  param_1[0x2d] = param_2;
  param_1[0x2e] = puVar10;
  param_1[0x2f] = puVar10;
  param_1[0x30] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x31),(pthread_mutexattr_t *)0x0);
  iVar2 = sem_init((sem_t *)(param_1 + 0x37),0,0);
  if (iVar2 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  memset(param_1 + 0x1b,0,0x44);
  param_1[0x2c] = 0;
  puVar1 = (void *)param_1[0x2e];
  while (puVar10 != puVar1) {
    pvVar9 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar9;
  }
  piVar3 = (int *)param_1[0x2d];
  param_1[0x2e] = puVar10;
  param_1[0x2f] = puVar10;
  param_1[0x30] = 0;
  if (piVar3 == (int *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","DrvInBuddy",0x11,
                 "NULL != pDriver\n");
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,auStack_50);
    if (iVar2 == 0) {
      param_1[0x20] = 1;
      param_1[0x21] = local_40;
      param_1[0x1c] = local_44;
      param_1[0x1d] = local_40;
      param_1[0x1e] = uStack_3c;
      uVar4 = FUN_0003796c();
      param_1[0x22] = uVar4;
      uVar5 = FUN_00037954(param_1[0x20]);
      param_1[0x23] = (uVar5 & 0x7ff) >> 3;
      uVar4 = FUN_0003796c(param_1[0x1d]);
      param_1[0x1f] = uVar4;
      uVar5 = FUN_00037954(param_1[0x1e]);
      uVar5 = (uVar5 & 0x7ff) >> 3;
      param_1[0x24] = uVar5;
      iVar2 = (int)param_1[0x1c] / 0x7d;
      param_1[0x25] = iVar2;
      iVar7 = uVar5 * param_1[0x1f] * iVar2;
      iVar2 = param_1[0x23] * param_1[0x22] * iVar2;
      param_1[0x27] = iVar7;
      param_1[0x26] = iVar2;
      if (iVar2 < iVar7) {
        iVar2 = iVar7;
      }
      param_1[0x2b] = iVar2;
      uVar4 = FUN_0003a8bc();
      param_1[0x2a] = uVar4;
      iVar2 = FUN_00037954(2);
      param_1[0x29] = iVar2 * 12000;
      uVar4 = FUN_0003a8bc();
      iVar2 = param_1[0x21];
      param_1[0x28] = uVar4;
      if ((param_1[0x1d] != iVar2) || (iVar7 = param_1[0x20], param_1[0x1e] != iVar7)) {
        pvVar9 = operator_new(0x14);
        FUN_0001fc98(pvVar9,param_1[0x1e],param_1[0x1d],param_1[0x20],param_1[0x21]);
        iVar7 = param_1[0x20];
        iVar2 = param_1[0x21];
        param_1[0x2c] = pvVar9;
      }
      uVar8 = param_1[0x1c];
      uVar4 = param_1[0x25];
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","DrvInBuddy",0x37,
                   "In: mHwChannel=%d mHwSampleRate=%d mHwFormat=%d perLoopFrames=%d\n",iVar2,uVar8,
                   iVar7,uVar4);
      iVar6 = FUN_0003aca8(param_1,"DrvInBuddy",0xffffffed,0xfffffff6);
      if (iVar6 == 0) {
        return param_1;
      }
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","DrvInBuddy",0x3c,
                   "run failed\n",iVar2,uVar8,iVar7,uVar4);
      return param_1;
    }
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","DrvInBuddy",0x1b,
                 "AUDIO_NO_ERROR == status\n");
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
