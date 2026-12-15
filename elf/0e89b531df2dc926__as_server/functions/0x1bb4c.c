// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、FUN_000275b8、exit、FUN_0003bcd4，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 LAB_0001e1ec_1，根据条件分支处理。
// 名称：FUN_0001bb4c
// 地址：0x1bb4c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bb4c(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint local_34;
  undefined4 local_30;
  int local_2c;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8c));
  piVar1 = (int *)(param_1 + 0x74);
  piVar7 = (int *)*piVar1;
  if (piVar7 == piVar1) {
    uVar4 = 0;
  }
  else {
    uVar8 = 0;
    do {
      while( true ) {
        piVar6 = (int *)piVar7[2];
        if (piVar6 != (int *)0x0) {
          piVar6 = piVar6 + -1;
        }
        iVar2 = (**(code **)(*piVar6 + 8))(piVar6);
        if (iVar2 == 0) break;
        iVar2 = (**(code **)(*piVar6 + 0x24))(piVar6);
        if (iVar2 != 0) {
          local_34 = 0;
          pcVar5 = *(code **)(**(int **)(param_1 + 0x70) + 0x44);
          if ((pcVar5 != (code *)&LAB_0001e1ec_1) &&
             (uVar4 = (*pcVar5)(*(int **)(param_1 + 0x70),&local_34), 0 < (int)local_34)) {
            uVar3 = (**(code **)(*piVar6 + 0x28))(piVar6,uVar4);
            uVar8 = uVar8 | uVar3;
          }
          if (*(char *)(param_1 + 0x171) != '\0') {
            local_30 = *(undefined4 *)(param_1 + 0x124);
            local_2c = 0;
            iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                              (*(int **)(param_1 + 0x70),0x4023,&local_30,8);
            if (iVar2 == 0) {
              if (local_2c != 0) {
                uVar4 = *(undefined4 *)(param_1 + 0x124);
                FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                             "processOutput",0x2d6,"source id:%d play ended\n",uVar4);
                *(undefined1 *)(param_1 + 0x170) = 0;
                iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                                  (*(int **)(param_1 + 0x70),0x4024,param_1 + 0x124,4);
                if (iVar2 == 0) goto LAB_0001bca8;
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                             "processOutput",0x2da,
                             "AUD_DRV_SOURCE_CMD_RESET_WRITE_DONE_FLAG failed\n",uVar4);
                FUN_000275b8(piVar6);
                goto LAB_0001bcae;
              }
            }
            else {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                           "processOutput",0x2d1,"AUD_DRV_SOURCE_CMD_GET_PLAY_END_STATE failed\n");
            }
          }
        }
LAB_0001bbd6:
        piVar7 = (int *)*piVar7;
        if (piVar7 == piVar1) goto LAB_0001bcb4;
      }
      iVar2 = (**(code **)(*piVar6 + 0x24))(piVar6);
      if (iVar2 == 0) {
        uVar3 = (**(code **)(*piVar6 + 0x28))(piVar6,0);
        uVar8 = uVar8 | uVar3;
        goto LAB_0001bbd6;
      }
      local_34 = 0;
      pcVar5 = *(code **)(**(int **)(param_1 + 0x70) + 0x48);
      if (pcVar5 != (code *)&LAB_0001e1f0_1) {
        uVar4 = (*pcVar5)(*(int **)(param_1 + 0x70),&local_34);
        if ((int)local_34 < 1) {
          uVar8 = uVar8 | local_34;
        }
        else {
          local_34 = (**(code **)(*piVar6 + 0x28))(piVar6,uVar4);
          if ((int)local_34 < 1) {
            uVar8 = uVar8 | local_34;
          }
          else {
            pcVar5 = *(code **)(**(int **)(param_1 + 0x70) + 0x3c);
            if ((pcVar5 == (code *)&LAB_0001e1e8_1) ||
               (iVar2 = (*pcVar5)(*(int **)(param_1 + 0x70),0xffffffff), iVar2 == 0)) {
              FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                           "processOutput",0x2ef,"NULL != pSm\n");
                    /* WARNING: Subroutine does not return */
              exit(-1);
            }
            FUN_0003bcd4(iVar2,uVar4,local_34);
            iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x38))
                              (*(int **)(param_1 + 0x70),uVar4,local_34);
            if (iVar2 < 0) {
              FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                           "processOutput",0x2f3,"write failed\n");
            }
            uVar8 = uVar8 | local_34;
          }
        }
      }
      if (*(char *)(param_1 + 0x170) == '\0') {
LAB_0001bce2:
        if (*(char *)(param_1 + 0x171) == '\0') goto LAB_0001bbd6;
      }
      else if (*(char *)(param_1 + 0x171) == '\0') {
        iVar2 = FUN_00026340(piVar6);
        if (iVar2 != 0) goto LAB_0001bce2;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                          (*(int **)(param_1 + 0x70),0x4022,param_1 + 0x124,4);
        if (iVar2 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                       "processOutput",0x2fd,"AUD_DRV_SOURCE_CMD_SET_WRITE_DONE_FLAG failed\n");
          goto LAB_0001bbd6;
        }
        *(undefined1 *)(param_1 + 0x171) = 1;
      }
      local_30 = *(undefined4 *)(param_1 + 0x124);
      local_2c = 0;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4023,&local_30,8);
      if (iVar2 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "processOutput",0x309,"AUD_DRV_SOURCE_CMD_GET_PLAY_END_STATE failed\n");
        goto LAB_0001bbd6;
      }
      if (local_2c == 0) goto LAB_0001bbd6;
      uVar4 = *(undefined4 *)(param_1 + 0x124);
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "processOutput",0x30e,"source id:%d play ended\n",uVar4);
      *(undefined2 *)(param_1 + 0x170) = 0;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4024,param_1 + 0x124,4);
      if (iVar2 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "processOutput",0x313,"AUD_DRV_SOURCE_CMD_RESET_WRITE_DONE_FLAG failed\n",uVar4
                    );
      }
LAB_0001bca8:
      FUN_000275b8(piVar6);
LAB_0001bcae:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != piVar1);
LAB_0001bcb4:
    uVar4 = 0;
    if (uVar8 != 0) {
      uVar4 = 1;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8c));
  return uVar4;
}
