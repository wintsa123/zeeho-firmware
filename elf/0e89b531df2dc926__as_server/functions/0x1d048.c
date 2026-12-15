// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、strcmp、free、pthread_mutex_unlock，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 LAB_0001d1d4，根据条件分支处理。
// 名称：FUN_0001d048
// 地址：0x1d048
// 组件：as_server
// 反编译器：Ghidra 12.2

uint FUN_0001d048(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;
  code *pcVar8;
  pthread_mutex_t *__mutex;
  int *piVar9;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;

  __mutex = (pthread_mutex_t *)(param_1 + 0x8c);
  pthread_mutex_lock(__mutex);
  uVar4 = (uint)*(byte *)(param_1 + 0x88);
  if (uVar4 == 0) goto LAB_0001d1d4;
  iVar5 = *(int *)(param_1 + 0x80);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0x128);
    if (iVar5 != 0) {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x240,"stop dec source id:%d\n",iVar5);
      iVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4004,param_1 + 0x128,4);
      if (iVar3 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x243,"stop main audio failed\n",iVar5);
      }
      *(undefined4 *)(param_1 + 0x128) = 0;
    }
    pcVar6 = *(char **)(param_1 + 0x84);
    if ((*(char *)(param_1 + 0x118) != '\0') && (iVar5 = strcmp(pcVar6,"S+BtPcmPhone"), iVar5 != 0))
    {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x24a,"select source none\n");
      local_60 = 1;
      uStack_5c = 0;
      iVar5 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4000,&local_60,8);
      if (iVar5 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x250,"select source of main audio failed\n");
      }
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x253,"disable bt pcm select\n");
      local_64 = local_64 & 0xffffff00;
      iVar5 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4011,&local_64,1);
      if (iVar5 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",599,"stop main audio failed\n");
      }
      *(undefined1 *)(param_1 + 0x118) = 0;
      free(*(void **)(param_1 + 0x11c));
      pcVar6 = *(char **)(param_1 + 0x84);
      *(undefined4 *)(param_1 + 0x11c) = 0;
    }
  }
  else {
    uVar1 = (**(code **)(*(int *)(iVar5 + -4) + 0x2c))(iVar5 + -4);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "checkAndUpdateSource",0x22e,"deactive current track[%s] and unint driver\n",uVar1)
    ;
    (**(code **)(*(int *)(iVar5 + -4) + 0x20))(iVar5 + -4);
    pthread_mutex_unlock(__mutex);
    sem_wait((sem_t *)(param_1 + 0xa4));
    pthread_mutex_lock(__mutex);
    if (*(int *)(param_1 + 0x80) != 0) {
      (**(code **)(**(int **)(param_1 + 0x70) + 0x10))();
      FUN_0001c420(param_1,*(undefined4 *)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined2 *)(param_1 + 0x170) = 0;
    }
    pcVar6 = *(char **)(param_1 + 0x84);
  }
  piVar2 = (int *)FUN_0001c62c(param_1,pcVar6);
  if (piVar2 != (int *)0x0) {
    piVar9 = piVar2 + -1;
    uVar4 = FUN_0002631c(piVar9);
    if (uVar4 == 0) {
      uVar1 = (**(code **)(piVar2[-1] + 0x2c))(piVar9);
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x267,"%s is not inited and check it later\n",uVar1);
    }
    else {
      uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x26a,"active track:%s and init driver\n",uVar1);
      (**(code **)(piVar2[-1] + 0xc))(piVar9,0,param_1 + 0x6c);
      (**(code **)(piVar2[-1] + 0x18))(&local_98,piVar9);
      local_60 = local_98;
      uStack_5c = uStack_94;
      uStack_58 = uStack_90;
      uStack_54 = uStack_8c;
      local_50 = local_88;
      uStack_4c = uStack_84;
      uStack_48 = uStack_80;
      uStack_44 = uStack_7c;
      pcVar7 = *(code **)(**(int **)(param_1 + 0x70) + 0xc);
      if ((pcVar7 == (code *)&LAB_0001e1e0_1) ||
         (iVar5 = (*pcVar7)(*(int **)(param_1 + 0x70),&local_60), iVar5 != 0)) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x26f,"init driver failed\n",uVar1);
      }
      else {
        local_64 = 0;
        uVar1 = FUN_00038858(param_1 + 0xec,*(undefined4 *)(param_1 + 0x84),&local_64);
        iVar5 = FUN_0001cf40(param_1);
        if (iVar5 == 0) {
          FUN_0001ca9c(uVar1,param_1);
        }
        FUN_0001c8c8(local_64,param_1,*(undefined4 *)(param_1 + 0x124));
        iVar5 = (**(code **)(piVar2[-1] + 8))(piVar9);
        if (iVar5 != 0) {
          pcVar8 = *(code **)(piVar2[-1] + 0x10);
          pcVar7 = *(code **)(**(int **)(param_1 + 0x70) + 0x3c);
          if (pcVar7 == (code *)&LAB_0001e1e8_1) {
            uVar1 = 0;
          }
          else {
            uVar1 = (*pcVar7)(*(int **)(param_1 + 0x70),0xffffffff);
          }
          (*pcVar8)(piVar9,uVar1);
        }
        (**(code **)(piVar2[-1] + 0x1c))(piVar9);
      }
      *(int **)(param_1 + 0x80) = piVar2;
      *(undefined1 *)(param_1 + 0x88) = 0;
    }
    goto LAB_0001d1d4;
  }
  iVar5 = FUN_0001ad10(*(undefined4 *)(param_1 + 0x84));
  if (iVar5 == 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "checkAndUpdateSource",0x2ae,"new source %s has not created\n",
                 *(undefined4 *)(param_1 + 0x84));
LAB_0001d446:
    uVar4 = 0;
    *(undefined1 *)(param_1 + 0x88) = 0;
  }
  else {
    pcVar6 = *(char **)(param_1 + 0x84);
    iVar3 = strcmp(pcVar6,"S+BtPcmPhone");
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x11c) == 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x28b,"hw pcm not config\n");
        goto LAB_0001d446;
      }
      *(undefined1 *)(param_1 + 0x118) = 1;
    }
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "checkAndUpdateSource",0x291,"update source:%s\n",pcVar6);
    if (*(char *)(param_1 + 0x118) != '\0') {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x294,"set bt pcm config\n",pcVar6);
      iVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4010,*(undefined4 *)(param_1 + 0x11c),
                         *(undefined4 *)(param_1 + 0x120));
      if (iVar3 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x297,"hw pcm config fail\n",pcVar6);
      }
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x29a,"enable bt pcm select\n",pcVar6);
      local_60 = CONCAT31(local_60._1_3_,1);
      iVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4011,&local_60);
      if (iVar3 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x29e,"select BT PCM failed\n");
      }
    }
    local_60 = 0;
    uVar1 = FUN_00038858(param_1 + 0xec,*(undefined4 *)(param_1 + 0x84),&local_60);
    iVar3 = FUN_0001cf40(param_1);
    if (iVar3 == 0) {
      FUN_0001ca9c(uVar1,param_1);
    }
    FUN_0001c8c8(local_60,param_1,iVar5);
    FUN_0001c784(param_1,iVar5);
    *(int *)(param_1 + 0x128) = iVar5;
    *(undefined1 *)(param_1 + 0x88) = 0;
  }
LAB_0001d1d4:
  pthread_mutex_unlock(__mutex);
  return uVar4;
}
