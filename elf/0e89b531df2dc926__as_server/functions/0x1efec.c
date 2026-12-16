// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003b118、pthread_mutex_lock、FUN_0003a7c0、pthread_mutex_unlock、sem_wait，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001efec
// 地址：0x1efec
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001efec(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  pthread_mutex_t *__mutex;
  undefined4 uVar5;
  int local_8c;
  int local_88;
  int local_84;
  undefined1 auStack_80 [8];
  int local_78;
  int iStack_74;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [12];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  __mutex = (pthread_mutex_t *)(param_1 + 0xd8);
  local_8c = 0;
  iVar1 = FUN_0003b118();
  pthread_mutex_lock(__mutex);
  iVar2 = FUN_0003b118();
  if (0x14 < iVar2 - iVar1) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","processInput",
                 0x1b0,"%ld %ld %ld\n",iVar2,iVar1,iVar2 - iVar1);
  }
  if (*(int *)(param_1 + 0xb8) == param_1 + 0xb8) {
    pthread_mutex_unlock(__mutex);
    sem_wait((sem_t *)(param_1 + 0xf0));
    return 0;
  }
  if (*(char *)(param_1 + 0xd4) != '\0') {
    if (*(int *)(param_1 + 0xc4) != 0) {
      iVar2 = *(int *)(param_1 + 0xc4) + -4;
      FUN_0003283c(iVar2,2,0);
      iVar1 = FUN_00031f44(iVar2);
      if (iVar1 == 0) {
        FUN_00031e8c(iVar2);
        (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))();
      }
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    iVar1 = strcmp(*(char **)(param_1 + 0xcc),"S+BtPhone");
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x100) = 1;
      uVar5 = 8;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","processInput",
                   0x1d5,"select bt source.\n");
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined1 *)(param_1 + 0xd4) = 0;
      goto LAB_0001f0de;
    }
    iVar1 = *(int *)(param_1 + 200);
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x100) != '\0') {
        *(undefined1 *)(param_1 + 0x100) = 0;
      }
      *(undefined1 *)(param_1 + 0xd4) = 0;
    }
    else {
      if (*(char *)(param_1 + 0x100) != '\0') {
        *(undefined1 *)(param_1 + 0x100) = 0;
      }
      iVar2 = iVar1 + -4;
      iVar1 = (**(code **)(*(int *)(iVar1 + -4) + 0x2c))(iVar2);
      if (iVar1 == 0) {
        local_88 = iVar1;
        local_84 = iVar1;
        FUN_000386cc(auStack_68,"src/DrvUplinkBuddy.cpp","processInput",0x1e8,0x14,0);
        FUN_000320f4(iVar2,auStack_50);
        iVar1 = **(int **)(param_1 + 0xb4);
        *(undefined4 *)(param_1 + 0x74) = local_40;
        pcVar4 = *(code **)(iVar1 + 8);
        *(undefined4 *)(param_1 + 0x78) = uStack_3c;
        *(undefined4 *)(param_1 + 0x70) = local_44;
        iVar1 = (*pcVar4)(*(int **)(param_1 + 0xb4),auStack_50);
        if (iVar1 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp",
                       "processInput",0x1f1,"init driver failed\n");
        }
        pcVar4 = *(code **)(**(int **)(param_1 + 0xb4) + 0x54);
        if (pcVar4 != (code *)&LAB_0001f314_1) {
          (*pcVar4)(*(int **)(param_1 + 0xb4),&local_88,&local_84);
        }
        local_78 = local_88;
        iStack_74 = local_84;
        FUN_00032144(iVar2,auStack_80);
        uVar5 = *(undefined4 *)(param_1 + 200);
        *(undefined4 *)(param_1 + 200) = 0;
        *(undefined1 *)(param_1 + 0xd4) = 0;
        *(undefined4 *)(param_1 + 0xc4) = uVar5;
        pthread_mutex_unlock(__mutex);
        FUN_0003283c(iVar2,2,1);
        FUN_00031f44(iVar2);
        pthread_mutex_lock(__mutex);
        FUN_000386ec(auStack_68);
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 != 0) {
    iVar2 = iVar1 + -4;
    if (*(int *)(iVar1 + 0x58) == 3) {
      uVar5 = FUN_00032188(iVar2);
      piVar3 = *(int **)(param_1 + 0xb4);
      iVar1 = *piVar3;
      if (*(code **)(iVar1 + 0x58) != (code *)&LAB_0001f318_1) {
        (**(code **)(iVar1 + 0x58))(piVar3,uVar5);
        piVar3 = *(int **)(param_1 + 0xb4);
        iVar1 = *piVar3;
      }
      local_8c = (**(code **)(iVar1 + 0x34))
                           (piVar3,*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac));
      if (0 < local_8c) {
        FUN_000328ec(iVar2,&local_8c);
        uVar5 = 0;
        goto LAB_0001f0de;
      }
    }
    else {
      iVar1 = FUN_00032208();
      if (iVar1 != 0) {
        pcVar4 = *(code **)(**(int **)(param_1 + 0xb4) + 0x50);
        if (pcVar4 != (code *)&LAB_0001f310_1) {
          (*pcVar4)();
        }
        FUN_00032194(iVar2);
      }
      iVar1 = FUN_000321f8(iVar2);
      if (iVar1 != 0) {
        pcVar4 = *(code **)(**(int **)(param_1 + 0xb4) + 0x4c);
        if (pcVar4 != (code *)&LAB_0001e1f4_1) {
          (*pcVar4)();
        }
        uVar5 = 8;
        FUN_00032194(iVar2);
        goto LAB_0001f0de;
      }
    }
  }
  uVar5 = 8;
LAB_0001f0de:
  pthread_mutex_unlock(__mutex);
  return uVar5;
}
