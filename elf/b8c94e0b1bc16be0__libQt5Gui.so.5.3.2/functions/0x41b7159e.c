// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、FUN_41b713c2，操作全局量 LAB_41b71664，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b7159e
// 地址：0x41b7159e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7159e(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;

  iVar6 = *(int *)(param_1 + 0x40);
  iVar3 = *param_3;
  iVar7 = *param_2;
  iVar8 = *(int *)(param_1 + 0x44);
  iVar1 = iVar3 + (iVar6 >> 2);
  iVar9 = param_2[1];
  iVar4 = param_3[1];
  iVar10 = iVar1 + iVar7 * -2;
  if (iVar10 < 0) {
    iVar10 = iVar7 * 2 - iVar1;
  }
  iVar2 = iVar4 + (iVar8 >> 2);
  iVar1 = iVar2 + iVar9 * -2;
  if (iVar1 < 0) {
    iVar1 = iVar9 * 2 - iVar2;
  }
  if (iVar1 < iVar10) {
    iVar1 = iVar10;
  }
  iVar1 = __aeabi_idiv(iVar1,*(undefined4 *)(param_1 + 0xc28),iVar2,iVar3,param_1,iVar3,param_3);
  iVar10 = 1;
  for (; 0 < iVar1; iVar1 = iVar1 >> 2) {
    iVar10 = iVar10 + 1;
  }
  if (iVar10 == 1) {
    iVar1 = iVar8 + iVar4 * 4 + iVar9 * 8;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    iVar6 = iVar6 + iVar3 * 4 + iVar7 * 8;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 3;
    }
    FUN_41b713c2(param_1,iVar6 >> 2,iVar1 >> 2);
    FUN_41b713c2(param_1,iVar3 * 4,iVar4 << 2);
    return;
  }
  *(int *)(param_1 + 0x354) = iVar10;
  piVar5 = (int *)(param_1 + 0x4c);
  iVar3 = param_1 + 0x354;
  *(int *)(param_1 + 0x4c) = *param_3 << 2;
  *(int *)(param_1 + 0x50) = param_3[1] << 2;
  *(int *)(param_1 + 0x54) = *param_2 << 2;
  iVar1 = param_2[1];
  *(int *)(param_1 + 0x60) = iVar8;
  *(int *)(param_1 + 0x58) = iVar1 << 2;
  *(int *)(param_1 + 0x5c) = iVar6;
  iVar1 = 0;
LAB_41b71664:
  do {
    iVar4 = *(int *)(iVar3 + iVar1 * 4);
    iVar8 = piVar5[1];
    iVar6 = piVar5[2];
    iVar7 = piVar5[3];
    iVar9 = *piVar5;
    if (1 < iVar4) {
      iVar2 = piVar5[5];
      iVar10 = iVar8;
      if (iVar7 <= iVar8) {
        iVar10 = iVar7;
      }
      if (iVar2 <= iVar10) {
        iVar10 = iVar2;
      }
      if (iVar10 >> 8 < *(int *)(param_1 + 0x14)) {
        iVar10 = iVar8;
        if (iVar8 < iVar7) {
          iVar10 = iVar7;
        }
        if (iVar10 < iVar2) {
          iVar10 = iVar2;
        }
        if (*(int *)(param_1 + 0x10) <= iVar10 >> 8) {
          piVar5[9] = iVar2;
          iVar4 = iVar4 + -1;
          piVar5[8] = piVar5[4];
          iVar10 = (iVar8 + iVar7) / 2;
          iVar8 = (iVar2 + iVar7) / 2;
          iVar7 = (piVar5[4] + iVar6) / 2;
          piVar5[7] = iVar8;
          iVar6 = (iVar6 + iVar9) / 2;
          piVar5[2] = iVar6;
          piVar5[6] = iVar7;
          piVar5[3] = iVar10;
          piVar5[5] = (iVar8 + iVar10) / 2;
          piVar5[4] = (iVar6 + iVar7) / 2;
          *(int *)(iVar3 + iVar1 * 4) = iVar4;
          piVar5 = piVar5 + 4;
          *(int *)(iVar3 + iVar1 * 4 + 4) = iVar4;
          iVar1 = iVar1 + 1;
          goto LAB_41b71664;
        }
      }
    }
    piVar5 = piVar5 + -4;
    iVar4 = *(int *)(param_1 + 0x44) + iVar8 + iVar7 * 2;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 3;
    }
    iVar6 = *(int *)(param_1 + 0x40) + iVar9 + iVar6 * 2;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 3;
    }
    FUN_41b713c2(param_1,iVar6 >> 2,iVar4 >> 2);
    FUN_41b713c2(param_1,iVar9,iVar8);
    bVar11 = iVar1 == 0;
    iVar1 = iVar1 + -1;
    if (bVar11) {
      return;
    }
  } while( true );
}
