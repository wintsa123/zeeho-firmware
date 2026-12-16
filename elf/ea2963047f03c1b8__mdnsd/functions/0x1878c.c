// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_000324dc、FUN_0003debc、FUN_00015ad8、FUN_00033476、FUN_0003cd9c，使用字符串 "mDNS_StopQuery_internal: Question %##s (%s) n…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001878c
// 地址：0x1878c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001878c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;

  puVar11 = param_2 + 0x5c;
  uVar1 = FUN_000324dc(puVar11);
  FUN_0003debc(uVar1,499);
  iVar2 = FUN_00015ad8(param_1,extraout_r1,param_2[1],puVar11);
  iVar4 = param_2[0x54];
  if (((iVar4 == -2) || (iVar4 == -4)) || (iVar4 == -6)) {
    puVar6 = (undefined4 *)(param_1 + 0x2c0);
  }
  else {
    puVar6 = (undefined4 *)(param_1 + 0x2b4);
  }
  while( true ) {
    puVar7 = (undefined4 *)*puVar6;
    if (puVar7 == (undefined4 *)0x0) {
      if (-1 < (int)param_2[4]) {
        uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
        FUN_0003cd9c(0,"mDNS_StopQuery_internal: Question %##s (%s) not found in active list",
                     puVar11,uVar1);
      }
      return 0xfffefffb;
    }
    if (puVar7 == param_2) break;
    puVar6 = puVar7;
  }
  *puVar6 = *param_2;
  if (param_2[0xf] == 0) {
    piVar9 = (int *)0x0;
    for (piVar8 = *(int **)(param_1 + 0x2b4); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      if ((param_2 == (undefined4 *)piVar8[0xf]) &&
         (piVar8[0xf] = (int)piVar9, piVar9 == (int *)0x0)) {
        piVar8[3] = param_2[3];
        piVar8[4] = param_2[4];
        piVar8[5] = param_2[5];
        piVar8[6] = param_2[6];
        piVar8[7] = param_2[7];
        piVar8[0x2c] = param_2[0x2c];
        piVar8[0x2d] = param_2[0x2d];
        piVar8[0x2e] = param_2[0x2e];
        piVar8[0x3c] = param_2[0x3c];
        uVar1 = param_2[0x3e];
        uVar3 = param_2[0x3f];
        uVar5 = param_2[0x40];
        piVar8[0x3d] = param_2[0x3d];
        piVar8[0x3e] = uVar1;
        piVar8[0x3f] = uVar3;
        piVar8[0x40] = uVar5;
        piVar8[0x41] = param_2[0x41];
        *(undefined2 *)(piVar8 + 0x42) = *(undefined2 *)(param_2 + 0x42);
        piVar8[0x37] = param_2[0x37];
        uVar1 = param_2[0x39];
        piVar8[0x38] = param_2[0x38];
        piVar8[0x39] = uVar1;
        *(undefined1 *)(piVar8 + 0x3b) = *(undefined1 *)(param_2 + 0x3b);
        *(undefined2 *)(piVar8 + 0x3a) = *(undefined2 *)(param_2 + 0x3a);
        *(undefined2 *)((int)piVar8 + 0xea) = *(undefined2 *)((int)param_2 + 0xea);
        *(undefined2 *)((int)piVar8 + 0x16e) = *(undefined2 *)((int)param_2 + 0x16e);
        piVar8[0x36] = param_2[0x36];
        piVar8[0x45] = param_2[0x45];
        piVar8[0x46] = param_2[0x46];
        piVar8[0x47] = param_2[0x47];
        *(undefined2 *)(piVar8 + 0x48) = *(undefined2 *)(param_2 + 0x48);
        uVar1 = param_2[0x51];
        piVar8[0x50] = param_2[0x50];
        piVar8[0x51] = uVar1;
        param_2[0x36] = 0;
        param_2[0x3c] = 0;
        if (piVar8[0x3c] != 0) {
          if (DAT_0007ad18 != 0) {
            uVar1 = FUN_00033476(*(undefined2 *)(piVar8 + 0x9c));
            FUN_0003cd9c(3,"UpdateQuestionDuplicates transferred nta pointer for %##s (%s)",
                         piVar8 + 0x5c,uVar1);
          }
          *(int **)(piVar8[0x3c] + 0x328) = piVar8;
        }
        if ((param_2[0x43] != 0) && (DAT_0007ad18 != 0)) {
          FUN_0003cd9c(3,"UpdateQuestionDuplicates did not transfer tcp pointer");
        }
        if (param_2[0x45] == 3) {
          if (DAT_0007ad18 != 0) {
            uVar1 = FUN_00033476(*(undefined2 *)(piVar8 + 0x9c));
            FUN_0003cd9c(3,"UpdateQuestionDuplicates transferred LLQ state for %##s (%s)",
                         piVar8 + 0x5c,uVar1);
          }
          param_2[0x45] = 0;
        }
        FUN_0001584c(param_1,piVar8);
        piVar9 = piVar8;
      }
    }
  }
  else if (DAT_0007ad18 != 0) {
    uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
    iVar4 = param_2[0xf];
    uVar3 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
    FUN_0003cd9c(3,"UpdateQuestionDuplicates: question %p %##s (%s) duplicate of %p %##s (%s)",
                 param_2,puVar11,uVar1,iVar4,iVar4 + 0x170,uVar3);
  }
  param_2[4] = 0xffffffff;
  if (iVar2 != 0) {
    for (piVar9 = *(int **)(iVar2 + 8); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      if ((undefined4 *)piVar9[0x11] == param_2) {
        piVar10 = *(int **)(param_1 + 0x2b4);
        piVar8 = (int *)0x0;
LAB_00018b1a:
        if ((piVar10 == (int *)0x0) || ((int *)*(int *)(param_1 + 0x2b8) == piVar10))
        goto LAB_00018b24;
        if ((piVar10[0xf] != 0) ||
           ((((*(char *)(piVar10 + 0x9e) != '\0' && (*(char *)(piVar10 + 0x2f) != '\0')) ||
             (*(char *)((int)piVar10 + 0x14a) != '\0')) ||
            (iVar2 = FUN_000336f0(piVar9 + 1,piVar10), iVar2 == 0)))) {
LAB_00018b6c:
          piVar10 = (int *)*piVar10;
          goto LAB_00018b1a;
        }
        if (piVar10[4] < 1) {
          if (piVar8 == (int *)0x0) {
            piVar8 = piVar10;
          }
          goto LAB_00018b6c;
        }
        piVar8 = piVar10;
LAB_00018b24:
        piVar9[0x11] = (int)piVar8;
        if (piVar8 == (int *)0x0) {
          *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2dc) + -1;
        }
      }
    }
  }
  if (*(undefined4 **)(param_1 + 700) == param_2) {
    *(undefined4 *)(param_1 + 700) = *param_2;
  }
  if (*(undefined4 **)(param_1 + 0x2b8) == param_2) {
    *(undefined4 *)(param_1 + 0x2b8) = *param_2;
  }
  if (*(undefined4 **)(param_1 + 0x2c4) == param_2) {
    *(undefined4 *)(param_1 + 0x2c4) = *param_2;
  }
  if (*(undefined4 **)(param_1 + 0x2c8) == param_2) {
    uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
    FUN_0003cd9c(0,"mDNS_StopQuery_internal: Just deleted the current restart question: %##s (%s)",
                 puVar11,uVar1);
    *(undefined4 *)(param_1 + 0x2c8) = *param_2;
  }
  if (*(undefined4 **)(param_1 + 0x2cc) == param_2) {
    if (DAT_0007ad18 != 0) {
      uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
      FUN_0003cd9c(3,
                   "mDNS_StopQuery_internal: Just deleted the current Validation question: %##s (%s)"
                   ,puVar11,uVar1);
    }
    *(undefined4 *)(param_1 + 0x2cc) = *param_2;
  }
  *param_2 = 0;
  if (param_2[0x43] != 0) {
    FUN_0002b1f4();
    param_2[0x43] = 0;
  }
  if (param_2[0x36] != 0) {
    FUN_00011c1a();
    param_2[0x36] = 0;
  }
  if ((*(short *)((int)param_2 + 0x16e) != 0) && (*(char *)(param_2 + 0x9d) != '\0')) {
    for (piVar9 = *(int **)(param_1 + 0x2b4); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      if ((*(short *)((int)piVar9 + 0x16e) != 0) && (*(char *)(piVar9 + 0x9d) != '\0'))
      goto LAB_00018a82;
    }
    if (*(int *)(param_1 + 0x29e4) == 0) {
      FUN_0003cd9c(0,"mDNS_StopQuery ERROR LLQNAT.clientCallback NULL");
    }
    else {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"Stopping LLQNAT");
      }
      FUN_0002a944(param_1,param_1 + 0x29a4);
      *(undefined4 *)(param_1 + 0x29e4) = 0;
    }
LAB_00018a82:
    if (param_2[0x45] == 3) {
      param_2[0x46] = 0;
      FUN_0002df54(param_1,param_2);
      if (param_2[0x43] != 0) {
        *(undefined4 *)(param_2[0x43] + 0x2304) = 0;
        param_2[0x43] = 0;
      }
    }
    else if ((param_2[0x49] == 4) && (param_2[0x43] != 0)) {
      FUN_00030c28(param_1,piVar9);
      *(undefined4 *)(param_2[0x43] + 0x2304) = 0;
      param_2[0x43] = 0;
    }
  }
  if (param_2[0x3c] != 0) {
    FUN_00018c1c(param_1);
    param_2[0x3c] = 0;
  }
  if ((*(char *)(param_2 + 0xa0) != '\0') && (param_2[0x34] != 0)) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"mDNS_StopQuery_internal: freeing DNSSECAuthInfo %##s",puVar11);
    }
    (*(code *)param_2[0x35])(param_1,param_2[0x34]);
    param_2[0x34] = 0;
  }
  if (param_2[0x11] == 0) {
    return 0;
  }
  FUN_0003d978();
  param_2[0x11] = 0;
  return 0;
}
