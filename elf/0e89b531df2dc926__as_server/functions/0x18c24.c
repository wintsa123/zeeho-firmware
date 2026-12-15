// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_000179e8、FUN_0003a7c0、callee、FUN_00018854，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，按多分支选择处理路径。
// 名称：FUN_00018c24
// 地址：0x18c24
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00018c24(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  code *pcVar10;
  pthread_mutex_t *__mutex;
  int *piVar11;
  double dVar12;
  uint local_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  __mutex = (pthread_mutex_t *)(param_1 + 0x80);
  pthread_mutex_lock(__mutex);
  switch(param_2[2]) {
  case 1:
    pbVar5 = (byte *)FUN_000179e8(param_1,*param_2);
    if (pbVar5 == (byte *)0x0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 8))();
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "processMessage",0x350,"callee(%s) is not exist\n",uVar4);
    }
    else {
      piVar11 = *(int **)(pbVar5 + 8);
      if (piVar11 != (int *)0x0) {
        piVar11 = piVar11 + -1;
      }
      (**(code **)(*piVar11 + 0x70))(&local_80,piVar11);
      local_50 = local_80;
      local_4c = fStack_7c;
      local_48 = uStack_78;
      uStack_44 = uStack_74;
      local_40 = local_70;
      uStack_3c = uStack_6c;
      uStack_38 = uStack_68;
      uStack_34 = uStack_64;
      local_30 = local_60;
      uStack_2c = uStack_5c;
      uStack_28 = uStack_58;
      uStack_24 = uStack_54;
      uVar4 = FUN_00018854(param_1,*(undefined4 *)(pbVar5 + 8));
      uVar6 = FUN_000188f8(param_1,*(undefined4 *)(pbVar5 + 8));
      piVar7 = *(int **)(param_1 + 0x70);
      iVar2 = *piVar7;
      if (*(code **)(iVar2 + 0x74) != (code *)&LAB_00019b9c_1) {
        (**(code **)(iVar2 + 0x74))(piVar7,uVar4,uVar6);
        piVar7 = *(int **)(param_1 + 0x70);
        iVar2 = *piVar7;
      }
      if ((*(code **)(iVar2 + 100) == (code *)&LAB_00019b8c_1) ||
         (iVar2 = (**(code **)(iVar2 + 100))(piVar7,pbVar5,&local_50,pbVar5 + 0xc), iVar2 == 0)) {
        if (*(int *)(pbVar5 + 0xc) == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                       "processMessage",0x33d,"FATAL error: share memory is null");
        }
        else {
          (**(code **)(*piVar11 + 0x6c))(piVar11);
          iVar3 = *(int *)(param_1 + 0x118);
          iVar2 = *(int *)(pbVar5 + 8);
          pbVar5[4] = 0;
          pbVar5[5] = 0;
          pbVar5[6] = 0;
          pbVar5[7] = 0;
          if ((iVar2 == iVar3) && (*(char *)(param_1 + 0x11d) == '\0')) {
            bVar1 = *pbVar5;
            (**(code **)(*piVar11 + 0x14))(piVar11);
            FUN_00038c80();
            FUN_00017848(param_1,bVar1 + 8);
            iVar2 = *(int *)(pbVar5 + 8);
            *(undefined1 *)(param_1 + 0x11d) = 1;
          }
          iVar2 = FUN_000186f8(param_1,iVar2);
          if (iVar2 == 0) {
            pcVar10 = *(code **)(*piVar11 + 0x40);
            uVar4 = (**(code **)(*piVar11 + 100))(piVar11);
            uVar4 = FUN_00038918(param_1 + 0xa8,uVar4,100);
            (*pcVar10)(piVar11,uVar4,0x40);
          }
        }
      }
      else {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                     "processMessage",0x338,"multi: spsnd init failed\n");
      }
    }
    break;
  case 2:
    puVar8 = (undefined1 *)FUN_000179e8(param_1,*param_2);
    if (puVar8 == (undefined1 *)0x0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 8))();
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "processMessage",0x366,
                   "callee(%s) is not exist, ignore DRV_AUXIL_USER_MSG_SET_VOLUME msg\n",uVar4);
    }
    else {
      local_4c = (float)param_2[3];
      local_50 = CONCAT31(local_50._1_3_,*puVar8);
      local_48 = param_2[4];
      uVar4 = (**(code **)(*(int *)*param_2 + 8))();
      uVar9 = local_50 & 0xff;
      dVar12 = (double)local_4c;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "processMessage",0x35e,"set track(name:%s id:%d) volume:%f dB\n",uVar4,uVar9,
                   dVar12);
      iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x5010,&local_50,0xc);
      if (iVar2 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                     "processMessage",0x361,"set track(%d) volume failed\n",local_50 & 0xff,uVar9,
                     dVar12);
      }
    }
    break;
  case 3:
    puVar8 = (undefined1 *)FUN_000179e8(param_1,*param_2);
    if (puVar8 != (undefined1 *)0x0) {
      local_4c = 0.0;
      local_50 = CONCAT31(local_50._1_3_,*puVar8);
      (**(code **)(**(int **)(param_1 + 0x70) + 0x30))(*(int **)(param_1 + 0x70),0x4020,&local_50,8)
      ;
      pthread_mutex_unlock(__mutex);
      return;
    }
    break;
  case 4:
    puVar8 = (undefined1 *)FUN_000179e8(param_1,*param_2);
    if (puVar8 == (undefined1 *)0x0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 8))();
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "processMessage",0x382,"callee(%s) is not exist\n",uVar4);
    }
    else {
      pcVar10 = *(code **)(**(int **)(param_1 + 0x70) + 0x6c);
      if (pcVar10 != (code *)&LAB_00019b94_1) {
        (*pcVar10)(*(int **)(param_1 + 0x70),*puVar8,param_2[3],param_2[4]);
      }
    }
    break;
  case 5:
    iVar2 = FUN_000179e8(param_1,*param_2);
    if (iVar2 == 0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 8))();
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "processMessage",0x396,"callee(%s) is not exist\n",uVar4);
    }
    else {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x401d,iVar2,1);
      if (iVar3 == 0) {
        *(undefined1 *)(iVar2 + 0x10) = 1;
      }
      else {
        uVar4 = (**(code **)(*(int *)*param_2 + 8))();
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                     "processMessage",0x38d,"mTrack(%s) ending control failed\n",uVar4);
      }
    }
    break;
  default:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "processMessage",0x39c,"unknown msg(%d)\n",param_2);
  }
  pthread_mutex_unlock(__mutex);
  return;
}
