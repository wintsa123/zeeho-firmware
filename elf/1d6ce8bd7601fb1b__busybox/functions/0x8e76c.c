// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0008b6e8、FUN_0009ea74、FUN_0008a180、FUN_0009c01e、FUN_0008a18c，操作全局量 LAB_0008e7ac、LAB_0008e7b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e76c
// 地址：0x8e76c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008e76c(undefined4 *param_1)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int **ppiVar4;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  undefined4 extraout_r1_02;
  int *piVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  int *local_138;
  undefined1 auStack_134 [128];
  int local_b4 [36];

  iVar9 = 1;
  FUN_0008b6e8(local_b4,0,0x8c);
  iVar13 = param_1[0x23];
  piVar11 = (int *)param_1[0x24];
  piVar12 = (int *)param_1[1];
  FUN_0009ea74(*param_1);
  FUN_0008a180(auStack_134);
  do {
    if ((*piVar11 << 0x1d < 0) && (iVar2 = FUN_0009c01e(piVar11 + 2,iVar9), iVar2 != 0)) {
LAB_0008e7ac:
      local_b4[0] = 0;
LAB_0008e7b0:
      FUN_0008a18c(iVar9,local_b4,0);
      uVar5 = extraout_r1;
    }
    else {
      uVar15 = FUN_0009c01e(auStack_134,iVar9);
      uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 != 0) {
        if (iVar9 - 0x20U < 3) {
          local_b4[0] = 1;
          goto LAB_0008e7b0;
        }
        FUN_0008a18c(iVar9,0,local_b4);
        uVar5 = extraout_r1_00;
        if (local_b4[0] != 1) goto LAB_0008e7ac;
      }
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x41);
  piVar3 = (int *)(*piVar11 * 0x1000000);
  uVar14 = CONCAT44(uVar5,piVar3);
  if (((int)piVar3 < 0) && (software_interrupt(0), local_138 = piVar3, (int)piVar3 < 0))
  goto LAB_0008e89a;
  iVar9 = *piVar11 << 0x1e;
  if (iVar9 < 0) {
    iVar9 = piVar11[1];
    piVar3 = (int *)0x0;
    software_interrupt(0);
    local_138 = (int *)0x0;
  }
  uVar14 = CONCAT44(iVar9,local_138);
  if (*piVar11 << 0x1f < 0) {
    software_interrupt(0);
    uVar14 = FUN_0009f394(0xd6,piVar3);
    local_138 = (int *)uVar14;
    if (local_138 != (int *)0x0) goto LAB_0008e89a;
    software_interrupt(0);
    uVar14 = FUN_0009f394(0xd5,0);
    if ((int)uVar14 != 0) goto LAB_0008e89a;
  }
  local_138 = (int *)uVar14;
  if ((iVar13 != 0) && (piVar3 = *(int **)(iVar13 + 8), piVar3 != (int *)0x0)) {
    do {
      piVar10 = piVar3;
      piVar3 = (int *)*piVar10;
    } while ((int *)*piVar10 != (int *)0x0);
    do {
      local_138 = (int *)uVar14;
      if ((int *)piVar10[3] == piVar12) {
        uVar14 = FUN_0009f394(0x29,piVar12);
        local_138 = (int *)uVar14;
        if ((int)local_138 < 0) goto LAB_0008e89a;
        FUN_0009f394(6);
        uVar14 = CONCAT44(extraout_r1_01,local_138);
        piVar12 = local_138;
      }
      uVar5 = (undefined4)(uVar14 >> 0x20);
      local_138 = (int *)uVar14;
      iVar9 = piVar10[2];
      if (iVar9 == 2) {
        piVar3 = (int *)piVar10[4];
        if (piVar12 == piVar3) {
          iVar9 = -9;
          goto LAB_0008e908;
        }
        piVar7 = (int *)piVar10[3];
        if (piVar7 == piVar3) {
          software_interrupt(0);
          software_interrupt(0);
          piVar6 = (int *)0x2;
          piVar3 = piVar7;
        }
        else {
          software_interrupt(0);
          piVar6 = piVar7;
        }
        uVar14 = CONCAT44(piVar6,piVar3);
        uVar1 = uVar14;
        if ((int)piVar3 < 0) goto LAB_0008e89a;
      }
      else if (iVar9 == 3) {
        piVar3 = piVar10 + 7;
        uVar14 = CONCAT44(piVar10[5],piVar3) | 0x2000000000000;
        software_interrupt(0);
        if ((int)piVar3 < 0) goto LAB_0008e89a;
        piVar7 = (int *)piVar10[3];
        uVar14 = CONCAT44(piVar7,piVar3);
        uVar1 = CONCAT44(piVar7,piVar3);
        if (piVar7 != piVar3) {
          software_interrupt(0);
          if (-1 < (int)piVar3) {
            local_138 = piVar3;
            goto LAB_0008e8f6;
          }
          goto LAB_0008e89a;
        }
      }
      else {
        uVar1 = uVar14;
        if (iVar9 == 1) {
          piVar3 = (int *)piVar10[3];
LAB_0008e8f6:
          FUN_0009f394(6,piVar3);
          uVar1 = CONCAT44(extraout_r1_02,local_138);
        }
      }
      uVar14 = uVar1;
      local_138 = (int *)uVar14;
      piVar10 = (int *)piVar10[1];
    } while (piVar10 != (int *)0x0);
  }
  software_interrupt(0);
  if (*piVar11 << 0x1c < 0) {
    piVar3 = piVar11 + 0x22;
  }
  else {
    piVar3 = param_1 + 2;
  }
  FUN_0009e662(2,piVar3,0);
  pcVar8 = (code *)piVar11[0x44];
  if (pcVar8 == (code *)0x0) {
    pcVar8 = FUN_0009fada + 1;
  }
  (*pcVar8)(param_1[0x22],param_1[0x25],param_1[0x26]);
  uVar15 = FUN_000986b4();
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar9 = -*(int *)uVar15;
LAB_0008e908:
  uVar14 = CONCAT44(uVar5,iVar9);
LAB_0008e89a:
  local_138 = (int *)uVar14;
  ppiVar4 = (int **)(undefined1 *)(uVar14 >> 0x20);
  piVar11 = (int *)-(int)local_138;
  if (local_138 != (int *)0x0) {
    do {
      piVar11 = (int *)0x4;
      software_interrupt(0);
      ppiVar4 = &local_138;
    } while ((int)piVar12 < 0);
  }
  local_138 = (int *)-(int)local_138;
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(0x7f,ppiVar4,piVar11);
}
