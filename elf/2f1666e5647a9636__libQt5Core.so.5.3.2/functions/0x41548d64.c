// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415450e8、FUN_415492fe、FUN_4154a05e、FUN_41545400、FUN_41545554，操作全局量 LAB_41548dc2、LAB_41548ef6，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41548d64
// 地址：0x41548d64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41548d64(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  undefined2 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  switch(param_2) {
  case 1:
    uVar5 = *(undefined2 *)(param_1 + 0x10);
    if (*param_1 == '\x01') {
      FUN_415450e8(param_1 + 0x1c,uVar5,param_3,1,param_1,param_2,param_3);
    }
    else if ((*param_1 == '\x02') && (iVar13 = *(int *)(param_1 + 0x18), iVar13 != 0)) {
      uVar4 = *(ushort *)(param_1 + 0x14);
      iVar9 = iVar13 + 8;
      for (uVar12 = 0; uVar12 < uVar4; uVar12 = uVar12 + 1) {
        FUN_415450e8(iVar9,uVar5);
        iVar9 = iVar9 + 0xc;
      }
      goto LAB_41548dc2;
    }
    break;
  case 2:
    if (*param_1 == '\x01') {
      iVar13 = *(int *)(param_1 + 0x18);
      if (iVar13 != 0) {
        uVar4 = *(ushort *)(param_1 + 0x14);
        for (iVar9 = iVar13; iVar13 + (uint)uVar4 * 8 != iVar9; iVar9 = iVar9 + 8) {
          if (*(int *)(iVar9 + 4) != 0) {
            FUN_415492fe();
            *(undefined4 *)(iVar9 + 4) = 0;
          }
        }
        goto LAB_41548dc2;
      }
    }
    else if ((*param_1 == '\x02') && (pcVar6 = *(char **)(param_1 + 0x30), pcVar6 != (char *)0x0)) {
      sVar2 = *(short *)(param_1 + 0x10);
      sVar3 = *(short *)(param_1 + 0x12);
      pcVar7 = pcVar6 + (uint)*(ushort *)(param_1 + 0x2c) * 8;
      iVar13 = (uint)*(ushort *)(param_1 + 0x2e) * 0x18;
      for (pcVar8 = pcVar6; pcVar8 != pcVar7; pcVar8 = pcVar8 + 8) {
        iVar9 = *(int *)(pcVar8 + 4);
        if (*pcVar8 == '\0') {
          iVar15 = iVar9 + iVar13;
          for (iVar14 = iVar9; iVar15 != iVar14; iVar14 = iVar14 + 0x18) {
            if (sVar2 != 0) {
              FUN_415450e8(iVar14 + 8,sVar2);
            }
            if (sVar3 != 0) {
              FUN_415450e8(iVar14 + 0x14,sVar3);
            }
          }
          if (iVar9 != 0) {
            FUN_415492fe(iVar9);
          }
        }
        else if (iVar9 != 0) {
          FUN_415492fe(iVar9);
          pcVar8[4] = '\0';
          pcVar8[5] = '\0';
          pcVar8[6] = '\0';
          pcVar8[7] = '\0';
        }
      }
      FUN_415492fe(pcVar6);
      FUN_4154a05e(param_1 + 0x20);
      FUN_4154a05e(param_1 + 0x14);
    }
    break;
  case 3:
    iVar13 = *(int *)(param_1 + 0x14);
    if (iVar13 != 0) {
      uVar4 = *(ushort *)(param_1 + 0x10);
      iVar9 = iVar13;
      for (uVar12 = 0; uVar12 < uVar4; uVar12 = uVar12 + 1) {
        FUN_41545400(iVar9);
        FUN_41545400(iVar9 + 0xc);
        iVar9 = iVar9 + 0x18;
      }
LAB_41548dc2:
      FUN_415492fe(iVar13);
    }
    break;
  case 4:
    piVar10 = *(int **)(param_1 + 0x2c);
    if (piVar10 != (int *)0x0) {
      sVar2 = *(short *)(param_1 + 0x28);
      if (sVar2 != 0) {
        sVar3 = *(short *)(param_1 + 0x1c);
        iVar13 = *piVar10;
        for (uVar11 = 0; (uVar11 & 0xffff) < (uint)(ushort)(sVar3 * sVar2); uVar11 = uVar11 + 1) {
          FUN_41545400(uVar11 * 0xc + iVar13);
        }
        if (iVar13 != 0) {
          FUN_415492fe(iVar13);
        }
      }
LAB_41548ef6:
      FUN_415492fe(piVar10);
    }
    goto LAB_41548efa;
  case 5:
    piVar10 = *(int **)(param_1 + 0x2c);
    if (piVar10 != (int *)0x0) {
      uVar5 = *(undefined2 *)(param_1 + 0x1c);
      uVar4 = *(ushort *)(param_1 + 0x28);
      for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar4; uVar11 = uVar11 + 1) {
        FUN_41545554(piVar10 + uVar11 * 2,uVar5);
      }
      goto LAB_41548ef6;
    }
    goto LAB_41548efa;
  case 6:
    piVar10 = *(int **)(param_1 + 0x2c);
    if (piVar10 != (int *)0x0) {
      if ((*(short *)(param_1 + 0x28) != 0) && (*piVar10 != 0)) {
        FUN_415492fe();
      }
      goto LAB_41548ef6;
    }
LAB_41548efa:
    FUN_4154552a(param_1 + 0x20);
    FUN_41549d64(param_1 + 0x10);
    break;
  case 7:
    cVar1 = *param_1;
    if (cVar1 == '\x02') {
      iVar13 = *(int *)(param_1 + 0x24);
      if (iVar13 != 0) {
        uVar4 = *(ushort *)(param_1 + 0x20);
        for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar4; uVar11 = uVar11 + 1) {
          FUN_4154423c(iVar13 + uVar11 * 8);
        }
        FUN_415492fe(iVar13);
      }
      FUN_4154a05e(param_1 + 0x14);
      pcVar6 = param_1 + 8;
      goto LAB_41548d96;
    }
    if (cVar1 == '\x03') {
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_415492fe();
        param_1[0xc] = '\0';
        param_1[0xd] = '\0';
        param_1[0xe] = '\0';
        param_1[0xf] = '\0';
      }
      iVar13 = *(int *)(param_1 + 8);
      if (iVar13 == 0) {
        return;
      }
      uVar4 = *(ushort *)(param_1 + 4);
      for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar4; uVar11 = uVar11 + 1) {
        FUN_41549d64(uVar11 * 0xc + iVar13);
      }
LAB_41548fd2:
      FUN_415492fe(iVar13);
      return;
    }
    if (cVar1 != '\x01') {
      return;
    }
    iVar13 = *(int *)(param_1 + 0x14);
    if (iVar13 != 0) {
      uVar4 = *(ushort *)(param_1 + 0x10);
      for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar4; uVar11 = uVar11 + 1) {
        FUN_415441f4(iVar13 + uVar11 * 8);
      }
      goto LAB_41548dc2;
    }
    break;
  case 8:
    cVar1 = *param_1;
    if (cVar1 == '\x02') {
      iVar13 = *(int *)(param_1 + 0x44);
      if (iVar13 != 0) {
        uVar4 = *(ushort *)(param_1 + 0x40);
        for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar4; uVar11 = uVar11 + 1) {
          FUN_415442fc(iVar13 + uVar11 * 8);
        }
        FUN_415492fe(iVar13);
      }
      pcVar6 = param_1 + 4;
      FUN_4154a05e(param_1 + 0x34);
      FUN_4154a05e(param_1 + 0x24);
      FUN_4154a05e(param_1 + 0x14);
      goto LAB_41548d96;
    }
    if (cVar1 == '\x03') {
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_415492fe();
        param_1[0x20] = '\0';
        param_1[0x21] = '\0';
        param_1[0x22] = '\0';
        param_1[0x23] = '\0';
      }
      iVar13 = *(int *)(param_1 + 0x18);
      if (iVar13 != 0) {
        uVar4 = *(ushort *)(param_1 + 0x14);
        for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar4; uVar11 = uVar11 + 1) {
          FUN_41549d64(uVar11 * 0xc + iVar13);
        }
        FUN_415492fe(iVar13);
      }
      iVar13 = *(int *)(param_1 + 0x10);
      if (iVar13 != 0) {
        uVar4 = *(ushort *)(param_1 + 0xc);
        for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar4; uVar11 = uVar11 + 1) {
          FUN_41549d64(uVar11 * 0xc + iVar13);
        }
        FUN_415492fe(iVar13);
      }
      iVar13 = *(int *)(param_1 + 8);
      if (iVar13 == 0) {
        return;
      }
      uVar4 = *(ushort *)(param_1 + 4);
      for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar4; uVar11 = uVar11 + 1) {
        FUN_41549d64(uVar11 * 0xc + iVar13);
      }
      goto LAB_41548fd2;
    }
    if (cVar1 != '\x01') {
      return;
    }
    iVar13 = *(int *)(param_1 + 0x14);
    if (iVar13 != 0) {
      uVar4 = *(ushort *)(param_1 + 0x10);
      for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar4; uVar11 = uVar11 + 1) {
        FUN_4154429c(iVar13 + uVar11 * 8);
      }
      goto LAB_41548dc2;
    }
    break;
  default:
    return;
  }
  pcVar6 = param_1 + 4;
LAB_41548d96:
  FUN_41549d64(pcVar6);
  return;
}
