// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、FUN_41b713c2，操作全局量 LAB_41b7186c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b71744
// 地址：0x41b71744
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b71744(int param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;

  iVar13 = *(int *)(param_1 + 0x40);
  iVar9 = *param_2;
  iVar14 = *param_4;
  iVar12 = *(int *)(param_1 + 0x44);
  iVar7 = param_4[1];
  iVar5 = iVar14 + (iVar13 >> 2);
  iVar11 = param_2[1];
  iVar2 = iVar5 + iVar9 * -2;
  iVar15 = iVar7 + (iVar12 >> 2);
  if (iVar2 < 0) {
    iVar2 = iVar9 * 2 - iVar5;
  }
  iVar8 = iVar15 + iVar11 * -2;
  if (iVar8 < 0) {
    iVar8 = iVar11 * 2 - iVar15;
  }
  iVar3 = *param_3;
  iVar5 = iVar5 + (iVar9 + iVar3) * -3;
  iVar4 = param_3[1];
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar2 < iVar8) {
    iVar2 = iVar8;
  }
  uVar6 = (iVar11 + iVar4) * -3 + iVar15;
  iVar15 = __aeabi_idiv(iVar2,*(undefined4 *)(param_1 + 0xc2c));
  uVar1 = (int)uVar6 >> 0x1f;
  iVar2 = (uVar6 ^ uVar1) - uVar1;
  if (iVar2 < iVar5) {
    iVar2 = iVar5;
  }
  iVar5 = __aeabi_idiv(iVar2,*(undefined4 *)(param_1 + 0xc28));
  iVar2 = 1;
  for (; (0 < iVar15 || (0 < iVar5)); iVar5 = iVar5 >> 3) {
    iVar15 = iVar15 >> 2;
    iVar2 = iVar2 + 1;
  }
  iVar14 = iVar14 * 4;
  iVar7 = iVar7 * 4;
  if (iVar2 == 1) {
    iVar5 = (iVar11 + iVar4) * 0xc + iVar12 + iVar7;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 7;
    }
    iVar2 = (iVar9 + iVar3) * 0xc + iVar13 + iVar14;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 7;
    }
    FUN_41b713c2(param_1,iVar2 >> 3,iVar5 >> 3);
    FUN_41b713c2(param_1,iVar14,iVar7);
    return;
  }
  *(int *)(param_1 + 0x4c) = iVar14;
  *(int *)(param_1 + 0x50) = iVar7;
  *(int *)(param_1 + 0x54) = *param_3 << 2;
  *(int *)(param_1 + 0x58) = param_3[1] << 2;
  *(int *)(param_1 + 0x5c) = *param_2 << 2;
  iVar5 = param_2[1];
  iVar7 = param_1 + 0x354;
  *(int *)(param_1 + 0x68) = iVar12;
  *(int *)(param_1 + 0x354) = iVar2;
  *(int *)(param_1 + 0x60) = iVar5 << 2;
  *(int *)(param_1 + 100) = iVar13;
  piVar10 = (int *)(param_1 + 0x4c);
  iVar5 = 0;
LAB_41b7186c:
  do {
    iVar11 = *(int *)(iVar7 + iVar5 * 4);
    iVar9 = piVar10[3];
    iVar2 = piVar10[2] + piVar10[4];
    iVar14 = piVar10[5];
    iVar12 = piVar10[1];
    iVar13 = *piVar10;
    if (1 < iVar11) {
      iVar8 = piVar10[7];
      iVar15 = iVar12;
      if (iVar9 <= iVar12) {
        iVar15 = iVar9;
      }
      if (iVar14 <= iVar15) {
        iVar15 = iVar14;
      }
      if (iVar8 <= iVar15) {
        iVar15 = iVar8;
      }
      if (iVar15 >> 8 < *(int *)(param_1 + 0x14)) {
        iVar15 = iVar12;
        if (iVar12 < iVar9) {
          iVar15 = iVar9;
        }
        if (iVar15 < iVar14) {
          iVar15 = iVar14;
        }
        if (iVar15 < iVar8) {
          iVar15 = iVar8;
        }
        if (-1 < iVar15) {
          piVar10[0xd] = iVar8;
          iVar15 = (piVar10[2] + iVar13) / 2;
          piVar10[2] = iVar15;
          iVar2 = iVar2 / 2;
          iVar13 = (piVar10[4] + piVar10[6]) / 2;
          piVar10[10] = iVar13;
          iVar15 = (iVar15 + iVar2) / 2;
          piVar10[4] = iVar15;
          piVar10[0xc] = piVar10[6];
          iVar2 = (iVar13 + iVar2) / 2;
          piVar10[8] = iVar2;
          piVar10[6] = (iVar15 + iVar2) / 2;
          iVar13 = (iVar9 + iVar12) / 2;
          iVar12 = (iVar8 + iVar14) / 2;
          piVar10[3] = iVar13;
          iVar2 = (iVar9 + iVar14) / 2;
          piVar10[0xb] = iVar12;
          iVar9 = (iVar13 + iVar2) / 2;
          piVar10[5] = iVar9;
          iVar2 = (iVar12 + iVar2) / 2;
          piVar10[9] = iVar2;
          piVar10[7] = (iVar9 + iVar2) / 2;
          iVar11 = iVar11 + -1;
          *(int *)(iVar7 + iVar5 * 4) = iVar11;
          *(int *)(iVar7 + iVar5 * 4 + 4) = iVar11;
          piVar10 = piVar10 + 6;
          iVar5 = iVar5 + 1;
          goto LAB_41b7186c;
        }
      }
    }
    iVar9 = *(int *)(param_1 + 0x44) + iVar12 + (iVar9 + iVar14) * 3;
    if (iVar9 < 0) {
      iVar9 = iVar9 + 7;
    }
    iVar2 = *(int *)(param_1 + 0x40) + iVar13 + iVar2 * 3;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 7;
    }
    piVar10 = piVar10 + -6;
    FUN_41b713c2(param_1,iVar2 >> 3,iVar9 >> 3);
    FUN_41b713c2(param_1,iVar13,iVar12);
    bVar16 = iVar5 == 0;
    iVar5 = iVar5 + -1;
    if (bVar16) {
      return;
    }
  } while( true );
}
