// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jzero_far，操作全局量 LAB_0003db46、LAB_0003da90，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d9e0
// 地址：0x3d9e0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

int FUN_0003d9e0(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  uVar2 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar2) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x16;
    (*(code *)*puVar5)(param_1);
  }
  uVar10 = param_2[6];
  if ((param_3 < uVar10) || (param_2[4] + uVar10 < uVar2)) {
    if (param_2[10] == 0) {
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0x45;
      (*(code *)*puVar5)(param_1);
      uVar10 = param_2[6];
      if (param_2[9] != 0) goto LAB_0003db46;
LAB_0003da90:
      iVar9 = param_2[2];
      iVar1 = param_2[4];
      uVar3 = param_2[7];
    }
    else {
      if (param_2[9] == 0) goto LAB_0003da90;
LAB_0003db46:
      iVar1 = param_2[4];
      iVar9 = param_2[2];
      if (iVar1 < 1) {
        uVar3 = param_2[7];
LAB_0003dbe2:
        param_2[9] = 0;
      }
      else {
        uVar3 = param_2[7];
        iVar12 = param_2[5];
        if (iVar1 <= param_2[5]) {
          iVar12 = iVar1;
        }
        iVar7 = uVar3 - uVar10;
        if (iVar12 <= (int)(uVar3 - uVar10)) {
          iVar7 = iVar12;
        }
        iVar12 = param_2[1] - uVar10;
        if (iVar7 <= (int)(param_2[1] - uVar10)) {
          iVar12 = iVar7;
        }
        if (iVar12 < 1) goto LAB_0003dbe2;
        iVar4 = 0;
        iVar7 = uVar10 * iVar9;
        do {
          iVar11 = iVar12 * iVar9;
          (*(code *)param_2[0xd])
                    (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar4 * 4),iVar7,iVar11);
          iVar1 = param_2[4];
          iVar12 = param_2[5];
          iVar4 = iVar4 + iVar12;
          if (iVar1 <= iVar4) {
            iVar9 = param_2[2];
            uVar10 = param_2[6];
            uVar3 = param_2[7];
            goto LAB_0003dbe2;
          }
          uVar10 = param_2[6];
          uVar3 = param_2[7];
          iVar13 = iVar1 - iVar4;
          if (iVar12 <= iVar1 - iVar4) {
            iVar13 = iVar12;
          }
          iVar8 = uVar3 - (uVar10 + iVar4);
          if (iVar13 <= iVar8) {
            iVar8 = iVar13;
          }
          iVar12 = param_2[1] - (uVar10 + iVar4);
          if (iVar8 <= iVar12) {
            iVar12 = iVar8;
          }
          iVar7 = iVar7 + iVar11;
        } while (0 < iVar12);
        iVar9 = param_2[2];
        param_2[9] = 0;
      }
    }
    uVar6 = param_3;
    if (param_3 <= uVar10) {
      uVar6 = uVar2 - iVar1 & ~((int)(uVar2 - iVar1) >> 0x1f);
    }
    param_2[6] = uVar6;
    if (0 < iVar1) {
      if (param_2[5] <= iVar1) {
        iVar1 = param_2[5];
      }
      if ((int)(uVar3 - uVar6) <= iVar1) {
        iVar1 = uVar3 - uVar6;
      }
      iVar12 = param_2[1] - uVar6;
      if (iVar1 <= (int)(param_2[1] - uVar6)) {
        iVar12 = iVar1;
      }
      if (0 < iVar12) {
        iVar7 = 0;
        iVar1 = iVar9 * uVar6;
        do {
          iVar11 = iVar9 * iVar12;
          (*(code *)param_2[0xc])
                    (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar7 * 4),iVar1,iVar11);
          iVar4 = param_2[5];
          iVar7 = iVar7 + iVar4;
          iVar12 = param_2[4] - iVar7;
          if (param_2[4] <= iVar7) goto LAB_0003da1c;
          if (iVar4 <= iVar12) {
            iVar12 = iVar4;
          }
          uVar3 = param_2[7];
          iVar4 = uVar3 - (param_2[6] + iVar7);
          if (iVar12 <= iVar4) {
            iVar4 = iVar12;
          }
          iVar12 = param_2[1] - (param_2[6] + iVar7);
          if (iVar4 <= iVar12) {
            iVar12 = iVar4;
          }
          iVar1 = iVar1 + iVar11;
        } while (0 < iVar12);
      }
    }
  }
  else {
LAB_0003da1c:
    uVar3 = param_2[7];
  }
  if (uVar3 < uVar2) {
    if (uVar3 < param_3) {
      uVar3 = param_3;
      if (param_5 != 0) {
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x16;
        (*(code *)*puVar5)(param_1);
        goto LAB_0003da40;
      }
      if (param_2[8] == 0) goto LAB_0003dc12;
LAB_0003dbfc:
      iVar1 = param_2[6];
      uVar3 = uVar3 - iVar1;
      iVar9 = param_2[2];
      uVar2 = uVar2 - iVar1;
      if (uVar2 <= uVar3) goto LAB_0003da74;
LAB_0003da58:
      do {
        iVar1 = uVar3 * 4;
        uVar3 = uVar3 + 1;
        jzero_far(*(undefined4 *)(*param_2 + iVar1),iVar9);
      } while (uVar3 != uVar2);
      goto LAB_0003da6a;
    }
    if (param_5 == 0) {
      if (param_2[8] != 0) goto LAB_0003dbfc;
LAB_0003dc12:
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0x16;
      (*(code *)*puVar5)(param_1);
      iVar1 = param_2[6];
      goto LAB_0003da74;
    }
LAB_0003da40:
    param_2[7] = uVar2;
    if (param_2[8] != 0) {
      iVar1 = param_2[6];
      iVar9 = param_2[2];
      uVar3 = uVar3 - iVar1;
      uVar2 = uVar2 - iVar1;
      if (uVar3 < uVar2) goto LAB_0003da58;
      goto LAB_0003da6c;
    }
    iVar1 = param_2[6];
  }
  else {
LAB_0003da6a:
    iVar1 = param_2[6];
LAB_0003da6c:
    if (param_5 == 0) goto LAB_0003da74;
  }
  param_2[9] = 1;
LAB_0003da74:
  return *param_2 + (param_3 - iVar1) * 4;
}
