// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FUN_00037d80、FUN_00037080、FUN_0003a7c0、size，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00035014
// 地址：0x35014
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00035014(float param_1,float param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  void *__dest;
  float fVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  uchar *local_34;
  uint local_30;
  uint local_2c;

  pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x60));
  if (*(char *)(param_3 + 0x104) == '\0') {
    uVar7 = *(uint *)(param_3 + 0x134);
  }
  else {
    uVar7 = *(uint *)(param_3 + 0x100);
  }
  *(undefined1 *)(param_3 + 0x104) = 0;
  uVar1 = FUN_00037d80(*(undefined4 *)(param_3 + 0xf8));
  if (uVar1 < uVar7) {
    if (*(int *)(param_3 + 0xf4) != 2) {
      if ((*(int *)(param_3 + 0x148) == 0) ||
         (uVar7 = FUN_00037080(*(undefined4 *)(param_3 + 0x144)), uVar7 < *(uint *)(param_3 + 0x134)
         )) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x3c1,
                     "(%s)latency not enough\n",param_3 + 0x90);
        iVar2 = 1;
        goto LAB_0003520e;
      }
      goto LAB_00035078;
    }
    uVar3 = FUN_00037d80(*(undefined4 *)(param_3 + 0xf8));
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x3b9,
                 "(%s)mix size(%d) is small than PerLoopBytes(%d)\n",param_3 + 0x90,uVar3,
                 *(undefined4 *)(param_3 + 0x134));
    if (*(int *)(param_3 + 0x124) == -1 && *(int *)(param_3 + 0x120) == -1) goto LAB_0003538a;
LAB_00035088:
    if (*(int *)(param_3 + 0x148) != 0) goto LAB_00035092;
LAB_0003539c:
    fVar10 = (float)FUN_00038c80(*(undefined4 *)(param_3 + 0x110));
    uVar3 = FUN_000389b8(fVar10 + param_1);
    fVar10 = (float)FUN_00038c80(*(undefined4 *)(param_3 + 0x10c));
    uVar11 = FUN_000389b8(fVar10 + param_2);
    local_30 = 0;
    *(undefined4 *)(param_3 + 0x110) = *(undefined4 *)(param_3 + 0x10c);
    pvVar6 = (void *)FUN_00037ff4(*(undefined4 *)(param_3 + 0xf8),&local_30);
    if (local_30 == 0) {
      if (*(int *)(param_3 + 0xf4) != 2) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x496,
                     "data is not ready\n");
        goto LAB_0003520c;
      }
      uVar3 = FUN_000386c4(*(undefined4 *)(param_3 + 0x108));
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x491,
                   "useable size is 0 and stop, fadeCount=%d\n",uVar3);
      goto LAB_00035486;
    }
    if (local_30 < *(uint *)(param_3 + 0x13c)) {
      uVar1 = *(uint *)(param_3 + 0x13c) - local_30;
      __dest = (void *)**(undefined4 **)(param_3 + 0x128);
      memcpy(__dest,pvVar6,local_30);
      FUN_00037eb0(*(undefined4 *)(param_3 + 0xf8),local_30);
      uVar7 = local_30;
      pvVar6 = (void *)FUN_00037ff4(*(undefined4 *)(param_3 + 0xf8),&local_30);
      if (local_30 <= uVar1) {
        uVar1 = local_30;
      }
      if (uVar1 != 0) {
        memcpy((void *)((int)__dest + uVar7),pvVar6,uVar1);
        FUN_00037eb0(*(undefined4 *)(param_3 + 0xf8),uVar1);
      }
      FUN_0002035c(uVar3,uVar11,0,*(undefined4 *)(param_3 + 0x140),__dest,
                   **(undefined4 **)(param_3 + 300),*(undefined4 *)(param_3 + 0x138));
    }
    else {
      FUN_0002035c(uVar3,uVar11,0,*(undefined4 *)(param_3 + 0x140),pvVar6,
                   **(undefined4 **)(param_3 + 300),*(undefined4 *)(param_3 + 0x138));
      FUN_00037eb0(*(undefined4 *)(param_3 + 0xf8),*(undefined4 *)(param_3 + 0x13c));
    }
    uVar7 = *(uint *)(param_3 + 0x118);
    *(uint *)(param_3 + 0x118) = uVar7 + *(uint *)(param_3 + 0x138);
    *(uint *)(param_3 + 0x11c) =
         *(int *)(param_3 + 0x11c) + (uint)CARRY4(uVar7,*(uint *)(param_3 + 0x138));
    uVar3 = FUN_00037be8(*(undefined4 *)(param_3 + 0xf8));
    FUN_00033cf0(param_3,1,uVar3);
    uVar12 = FUN_0003b118();
    *(undefined8 *)(param_3 + 0x158) = uVar12;
    if ((*(int *)(param_3 + 0xf4) == 2) &&
       (iVar2 = FUN_000386c4(*(undefined4 *)(param_3 + 0x108)), iVar2 < 1)) goto LAB_00035486;
  }
  else {
LAB_00035078:
    if (*(int *)(param_3 + 0x124) != -1 || *(int *)(param_3 + 0x120) != -1) goto LAB_00035088;
LAB_0003538a:
    uVar12 = FUN_0003b190();
    *(undefined8 *)(param_3 + 0x120) = uVar12;
    if (*(int *)(param_3 + 0x148) == 0) goto LAB_0003539c;
LAB_00035092:
    local_34 = (uchar *)0x0;
    while ((uVar7 = FUN_00037078(*(undefined4 *)(param_3 + 0x144)),
           (uint)(*(int *)(param_3 + 0x13c) * 2) < uVar7 &&
           (iVar2 = FUN_00037d80(*(undefined4 *)(param_3 + 0xf8)), iVar2 != 0))) {
      uVar7 = FUN_00037ff4(*(undefined4 *)(param_3 + 0xf8),&local_34);
      puVar8 = *(uint **)(param_3 + 0x128);
      if (local_34 < *(uchar **)(param_3 + 0x134)) {
        uVar9 = puVar8[1];
        uVar7 = audio_converter::AudioStreamResampler::resample
                          (*(uchar **)(param_3 + 0x148),uVar7,local_34,*puVar8);
        uVar1 = FUN_00037078(*(undefined4 *)(param_3 + 0x144));
        if (uVar1 < uVar7) {
          uVar3 = FUN_00037078(*(undefined4 *)(param_3 + 0x144));
          uVar9 = 0x3dd;
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x3dd
                       ,"there is no resample buffer(%d) to wait(%d)\n",uVar3,uVar7);
        }
        FUN_000375f4(*(undefined4 *)(param_3 + 0x144),**(undefined4 **)(param_3 + 0x128),uVar7,0,
                     uVar9);
        FUN_00037eb0(*(undefined4 *)(param_3 + 0xf8),local_34);
      }
      else {
        uVar9 = puVar8[1];
        uVar7 = audio_converter::AudioStreamResampler::resample
                          (*(uchar **)(param_3 + 0x148),uVar7,*(uchar **)(param_3 + 0x134),*puVar8);
        uVar1 = FUN_00037078(*(undefined4 *)(param_3 + 0x144));
        if (uVar1 < uVar7) {
          uVar3 = FUN_00037078(*(undefined4 *)(param_3 + 0x144));
          uVar9 = 0x3ea;
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x3ea
                       ,"there is no resample buffer(%d) to wait(%d)\n",uVar3,uVar7);
        }
        FUN_000375f4(*(undefined4 *)(param_3 + 0x144),**(undefined4 **)(param_3 + 0x128),uVar7,0,
                     uVar9);
        FUN_00037eb0(*(undefined4 *)(param_3 + 0xf8),*(undefined4 *)(param_3 + 0x134));
      }
    }
    uVar3 = FUN_00037be8(*(undefined4 *)(param_3 + 0xf8));
    FUN_00033cf0(param_3,1,uVar3);
    uVar12 = FUN_0003b118();
    *(undefined8 *)(param_3 + 0x158) = uVar12;
    uVar7 = FUN_00037080(*(undefined4 *)(param_3 + 0x144));
    if (uVar7 != 0) {
      uVar1 = *(uint *)(param_3 + 0x13c);
      if (uVar7 <= *(uint *)(param_3 + 0x13c)) {
        uVar1 = uVar7;
      }
      local_30 = 0;
      local_2c = uVar1;
      iVar2 = FUN_000372b8(*(undefined4 *)(param_3 + 0x144),&local_30,2);
      if (iVar2 == 0) {
        fVar10 = (float)FUN_00038c80(*(undefined4 *)(param_3 + 0x110));
        uVar3 = FUN_000389b8(param_1 + fVar10);
        fVar10 = (float)FUN_00038c80(*(undefined4 *)(param_3 + 0x10c));
        uVar11 = FUN_000389b8(param_2 + fVar10);
        *(undefined4 *)(param_3 + 0x110) = *(undefined4 *)(param_3 + 0x10c);
        if (local_2c == uVar1) {
          *(int *)(param_3 + 0x14c) = *(int *)(param_3 + 0x14c) + 1;
          uVar7 = local_30;
        }
        else {
          *(undefined4 *)(param_3 + 0x14c) = 0;
          uVar7 = **(uint **)(param_3 + 0x128);
          local_2c = 0;
          FUN_00037454(*(undefined4 *)(param_3 + 0x144),uVar7,uVar1);
        }
        uVar4 = __aeabi_uidiv(uVar1,*(undefined4 *)(param_3 + 0xf0));
        uVar4 = __aeabi_uidiv(uVar4,*(undefined4 *)(param_3 + 0xec));
        FUN_0002035c(uVar3,uVar11,0,*(undefined4 *)(param_3 + 0x140),uVar7,
                     **(undefined4 **)(param_3 + 300),uVar4);
        uVar7 = *(uint *)(param_3 + 0x118);
        *(uint *)(param_3 + 0x118) = uVar7 + *(uint *)(param_3 + 0x138);
        *(uint *)(param_3 + 0x11c) =
             *(int *)(param_3 + 0x11c) + (uint)CARRY4(uVar7,*(uint *)(param_3 + 0x138));
      }
      else {
        local_2c = 0;
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x428,
                     "got buffer from resampler buffer failed\n");
      }
      if (local_2c != 0) {
        FUN_00036f7c(*(undefined4 *)(param_3 + 0x144));
      }
      if ((*(int *)(param_3 + 0xf4) == 2) &&
         (iVar5 = FUN_000386c4(*(undefined4 *)(param_3 + 0x108)), iVar5 < 1)) {
        FUN_00033c90(param_3);
      }
      goto LAB_0003520e;
    }
    if (*(int *)(param_3 + 0xf4) == 2) {
      uVar3 = FUN_000386c4(*(undefined4 *)(param_3 + 0x108));
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x439,
                   "useable size is 0 and stop, fadeCount=%d\n",uVar3);
LAB_00035486:
      FUN_00033c90(param_3);
    }
    else {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x43e,
                   "data is not ready\n");
    }
  }
LAB_0003520c:
  iVar2 = 0;
LAB_0003520e:
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x60));
  return iVar2;
}
