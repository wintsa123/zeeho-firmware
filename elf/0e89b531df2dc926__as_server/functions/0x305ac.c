// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、FUN_00037954、FUN_0003a8bc、operator_new，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000305ac
// 地址：0x305ac
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4
FUN_000305ac(int param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,undefined4 param_6
            )

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  void *pvVar13;
  AudioStreamResampler *pAVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar12 = param_2;
    iVar2 = param_3;
    uVar16 = param_4;
    uVar17 = param_5;
    uVar4 = param_6;
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,0xf9,
                 "request: tag=%d rate=%d fmt=%d chl=%d frameCount=%d\n",param_2,param_3,param_4,
                 param_5,param_6);
    if (*(int *)(param_1 + 0x9c) == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,0xfd
                   ,"NULL == mVolume\n",uVar12,iVar2,uVar16,uVar17,uVar4);
    }
    else if (param_5 - 0x1b < 2) {
      if (*(int *)(param_1 + 0x5c) == 1) {
        if (param_4 < 3) goto LAB_000306fc;
        goto LAB_00030964;
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,
                   0x104,"input data is not STEREO and dont support to MONO_LEFT or MONO_RIGHT\n",
                   uVar12,iVar2,uVar16,uVar17,uVar4);
    }
    else if (param_4 < 3) {
      if (param_5 < 2) {
LAB_000306fc:
        if (param_3 - 6000U < 0x15f91) {
          *(undefined4 *)(param_1 + 0x74) = param_2;
          *(int *)(param_1 + 0x38) = param_3;
          *(uint *)(param_1 + 0x3c) = param_4;
          uVar1 = FUN_00037954(param_4);
          iVar10 = *(int *)(param_1 + 0x5c);
          *(uint *)(param_1 + 0x48) = (uVar1 & 0x7ff) >> 3;
          if (param_5 - 0x1b < 2) {
            *(undefined4 *)(param_1 + 0x40) = 0;
            *(uint *)(param_1 + 0x44) = param_5;
            *(undefined4 *)(param_1 + 0x5c) = 0;
            *(int *)(param_1 + 0x60) = iVar10;
            if (iVar10 != 1) {
              FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                           &DAT_0003cb10,0x128,"CHL_STEREO == mHwChannelOrg\n",uVar12,iVar2,uVar16,
                           uVar17,uVar4);
              goto LAB_00030a86;
            }
            *(uint *)(param_1 + 0xb0) = *(uint *)(*(int *)(param_1 + 0xa8) + 4) >> 1;
            iVar10 = FUN_0003a8bc();
            *(int *)(param_1 + 0xac) = iVar10;
            if (iVar10 == 0) {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                           &DAT_0003cb10,0x12e,"alloc downmix buffer failed\n",uVar12,iVar2,uVar16,
                           uVar17,uVar4);
              uVar12 = 0;
              goto LAB_00030660;
            }
            *(undefined4 *)(param_1 + 0xb4) = 1;
            pvVar13 = operator_new(0x14);
            FUN_0001fc98(pvVar13,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x60),
                         *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x44));
            param_5 = *(uint *)(param_1 + 0x40);
            *(void **)(param_1 + 0xd4) = pvVar13;
          }
          else {
            *(uint *)(param_1 + 0x40) = param_5;
            *(uint *)(param_1 + 0x44) = param_5;
            *(int *)(param_1 + 0x60) = iVar10;
          }
          iVar10 = FUN_0003796c(param_5);
          *(int *)(param_1 + 0x50) = iVar10;
          *(undefined4 *)(param_1 + 0x4c) = param_6;
          if (*(int *)(param_1 + 0x40) - 0x1bU < 2) {
            FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                         &DAT_0003cb10,0x143,
                         "CHL_MONO_LEFT != mChannel && CHL_MONO_RIGHT != mChannel\n",uVar12,iVar2,
                         uVar16,uVar17,uVar4);
LAB_00030a86:
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
          if (*(int *)(param_1 + 0x5c) - 0x1bU < 2) {
            FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                         &DAT_0003cb10,0x144,
                         "CHL_MONO_LEFT != mHwChannel && CHL_MONO_RIGHT != mHwChannel\n",uVar12,
                         iVar2,uVar16,uVar17,uVar4);
            goto LAB_00030a86;
          }
          iVar2 = __aeabi_idiv(*(int *)(param_1 + 0x38) / 0x7d,iVar10,
                               *(int *)(param_1 + 0x38) * 0x10624dd3);
          puVar15 = *(undefined1 **)(param_1 + 0x48);
          iVar2 = iVar10 * iVar2;
          iVar11 = iVar2 * (int)puVar15 * iVar10;
          *(int *)(param_1 + 0xb8) = iVar2;
          *(int *)(param_1 + 0xbc) = iVar11;
          iVar10 = __aeabi_uidiv(param_6,iVar2);
          iVar10 = iVar10 * iVar2 + iVar2;
          *(int *)(param_1 + 0x4c) = iVar10;
          uVar12 = __aeabi_uidiv(iVar10,iVar2);
          FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,
                       0x14a,
                       "mFrameSize=%d, mFrameCount=%d, mPerLoopFrames=%d, mPerLoopBytes=%d. loopCount=%d\n"
                       ,puVar15,iVar10,iVar2,iVar11,uVar12);
          if ((*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x58)) &&
             (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x5c))) {
            iVar3 = *(int *)(param_1 + 0x54);
            if (*(int *)(param_1 + 0x38) != iVar3) goto LAB_000307f0;
LAB_00030878:
            iVar3 = FUN_00030354(param_1,*(int *)(param_1 + 0x50) *
                                         *(int *)(param_1 + 0x48) * *(int *)(param_1 + 0x4c),0);
            if (iVar3 == 0) {
              iVar3 = FUN_0002081c(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x50));
              if (iVar3 != 0) {
                pvVar13 = operator_new(0x14);
                FUN_00020344(pvVar13,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x48)
                             ,*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xbc),
                             *(undefined4 *)(param_1 + 0xb8));
                *(void **)(param_1 + 200) = pvVar13;
                *(undefined4 *)(param_1 + 0x70) = 1;
                uVar12 = 0;
                goto LAB_000306e0;
              }
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                           &DAT_0003cb10,0x17b,"Mixer dont support this format\n",puVar15,iVar10,
                           iVar2,iVar11,uVar12);
              goto LAB_00030658;
            }
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                         &DAT_0003cb10,0x172,"init share memory failed\n",puVar15,iVar10,iVar2,
                         iVar11,uVar12);
          }
          else {
            iVar3 = *(int *)(param_1 + 0x54);
LAB_000307f0:
            uVar4 = FUN_00013e4c(iVar3);
            uVar5 = FUN_00013da8(*(undefined4 *)(param_1 + 0x58));
            uVar6 = FUN_00013e04(*(undefined4 *)(param_1 + 0x5c));
            uVar7 = FUN_00013e4c(*(undefined4 *)(param_1 + 0x38));
            uVar8 = FUN_00013da8(*(undefined4 *)(param_1 + 0x3c));
            uVar9 = FUN_00013e04(*(undefined4 *)(param_1 + 0x40));
            pAVar14 = operator_new(4);
            audio_converter::AudioStreamResampler::AudioStreamResampler
                      (pAVar14,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
            *(AudioStreamResampler **)(param_1 + 0xcc) = pAVar14;
            pvVar13 = operator_new(0x30);
            puVar15 = &LAB_0003a90c_1;
            FUN_00037904(pvVar13,*(int *)(param_1 + 0xbc) << 2,"resampler output buffer",0,
                         FUN_0003a8bc + 1,FUN_0003a904 + 1,&LAB_0003a90c_1);
            *(void **)(param_1 + 0xd0) = pvVar13;
            iVar3 = FUN_00036f78(pvVar13);
            if (iVar3 == 0) goto LAB_00030878;
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                         &DAT_0003cb10,0x167,"alloc resampler buffer failed\n");
          }
          uVar12 = 0xfffff833;
          goto LAB_00030660;
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,
                     0x118,"only support sample rate range is:6K->96K\n",uVar12,iVar2,uVar16,uVar17,
                     uVar4);
      }
      else {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,
                     0x111,"only support MONO/MONO_LEFT/MONO_RIGHT/STEREO\n",uVar12,iVar2,uVar16,
                     uVar17,uVar4);
      }
    }
    else {
LAB_00030964:
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,
                   0x10b,0x3fff0,uVar12,iVar2,uVar16,uVar17,uVar4);
    }
LAB_00030658:
    uVar12 = 0xfffff450;
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,0xf4,
                 "bad called sequence\n");
    uVar12 = 0xffffd8f1;
  }
LAB_00030660:
  pvVar13 = *(void **)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x60);
  if (pvVar13 != (void *)0x0) {
    FUN_0001ff14(pvVar13);
    operator_delete(pvVar13,0x14);
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_0003a904();
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  pAVar14 = *(AudioStreamResampler **)(param_1 + 0xcc);
  if (pAVar14 != (AudioStreamResampler *)0x0) {
    audio_converter::AudioStreamResampler::~AudioStreamResampler(pAVar14);
    operator_delete(pAVar14,4);
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  pvVar13 = *(void **)(param_1 + 0xd0);
  if (pvVar13 != (void *)0x0) {
    FUN_00036f18(pvVar13);
    operator_delete(pvVar13,0x30);
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  pvVar13 = *(void **)(param_1 + 200);
  if (pvVar13 != (void *)0x0) {
    FUN_00020358(pvVar13);
    operator_delete(pvVar13,0x14);
    *(undefined4 *)(param_1 + 200) = 0;
  }
LAB_000306e0:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return uVar12;
}
