// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003be20，操作全局量 LAB_0003c992、LAB_0003c8da，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c828
// 地址：0x3c828
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_0003c828(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  uVar3 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar3) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x16;
    (*(code *)*puVar6)(param_1);
  }
  uVar7 = param_2[6];
  if ((param_3 < uVar7) || (param_2[4] + uVar7 < uVar3)) {
    if (param_2[10] == 0) {
      puVar6 = (undefined4 *)*param_1;
      puVar6[5] = 0x45;
      (*(code *)*puVar6)(param_1);
      uVar7 = param_2[6];
      if (param_2[9] != 0) goto LAB_0003c992;
LAB_0003c8da:
      iVar1 = param_2[4];
      uVar4 = param_2[7];
      iVar10 = param_2[2] << 7;
    }
    else {
      if (param_2[9] == 0) goto LAB_0003c8da;
LAB_0003c992:
      iVar1 = param_2[4];
      iVar10 = param_2[2] * 0x80;
      if (iVar1 < 1) {
        uVar4 = param_2[7];
LAB_0003ca30:
        param_2[9] = 0;
      }
      else {
        uVar4 = param_2[7];
        iVar12 = param_2[5];
        if (iVar1 <= param_2[5]) {
          iVar12 = iVar1;
        }
        iVar9 = uVar4 - uVar7;
        if (iVar12 <= (int)(uVar4 - uVar7)) {
          iVar9 = iVar12;
        }
        iVar12 = param_2[1] - uVar7;
        if (iVar9 <= (int)(param_2[1] - uVar7)) {
          iVar12 = iVar9;
        }
        if (iVar12 < 1) goto LAB_0003ca30;
        iVar5 = 0;
        iVar9 = uVar7 * iVar10;
        do {
          iVar11 = iVar12 * iVar10;
          (*(code *)param_2[0xd])
                    (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar5 * 4),iVar9,iVar11);
          iVar1 = param_2[4];
          iVar12 = param_2[5];
          iVar5 = iVar5 + iVar12;
          if (iVar1 <= iVar5) {
            uVar7 = param_2[6];
            uVar4 = param_2[7];
            iVar10 = param_2[2] << 7;
            goto LAB_0003ca30;
          }
          uVar7 = param_2[6];
          uVar4 = param_2[7];
          iVar13 = iVar1 - iVar5;
          if (iVar12 <= iVar1 - iVar5) {
            iVar13 = iVar12;
          }
          iVar2 = uVar4 - (uVar7 + iVar5);
          if (iVar13 <= iVar2) {
            iVar2 = iVar13;
          }
          iVar12 = param_2[1] - (uVar7 + iVar5);
          if (iVar2 <= iVar12) {
            iVar12 = iVar2;
          }
          iVar9 = iVar9 + iVar11;
        } while (0 < iVar12);
        param_2[9] = 0;
        iVar10 = param_2[2] << 7;
      }
    }
    uVar8 = param_3;
    if (param_3 <= uVar7) {
      uVar8 = uVar3 - iVar1 & ~((int)(uVar3 - iVar1) >> 0x1f);
    }
    param_2[6] = uVar8;
    if (0 < iVar1) {
      if (param_2[5] <= iVar1) {
        iVar1 = param_2[5];
      }
      if ((int)(uVar4 - uVar8) <= iVar1) {
        iVar1 = uVar4 - uVar8;
      }
      iVar12 = param_2[1] - uVar8;
      if (iVar1 <= (int)(param_2[1] - uVar8)) {
        iVar12 = iVar1;
      }
      if (0 < iVar12) {
        iVar9 = 0;
        iVar1 = iVar10 * uVar8;
        do {
          iVar11 = iVar10 * iVar12;
          (*(code *)param_2[0xc])
                    (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar9 * 4),iVar1,iVar11);
          iVar5 = param_2[5];
          iVar9 = iVar9 + iVar5;
          iVar12 = param_2[4] - iVar9;
          if (param_2[4] <= iVar9) goto LAB_0003c862;
          if (iVar5 <= iVar12) {
            iVar12 = iVar5;
          }
          uVar4 = param_2[7];
          iVar5 = uVar4 - (param_2[6] + iVar9);
          if (iVar12 <= iVar5) {
            iVar5 = iVar12;
          }
          iVar12 = param_2[1] - (param_2[6] + iVar9);
          if (iVar5 <= iVar12) {
            iVar12 = iVar5;
          }
          iVar1 = iVar1 + iVar11;
        } while (0 < iVar12);
      }
    }
  }
  else {
LAB_0003c862:
    uVar4 = param_2[7];
  }
  if (uVar4 < uVar3) {
    if (uVar4 < param_3) {
      uVar4 = param_3;
      if (param_5 != 0) {
        puVar6 = (undefined4 *)*param_1;
        puVar6[5] = 0x16;
        (*(code *)*puVar6)(param_1);
        goto LAB_0003c886;
      }
      if (param_2[8] == 0) goto LAB_0003ca64;
LAB_0003ca4a:
      iVar1 = param_2[6];
      uVar4 = uVar4 - iVar1;
      uVar3 = uVar3 - iVar1;
      iVar10 = param_2[2] << 7;
      if (uVar3 <= uVar4) goto LAB_0003c8be;
LAB_0003c8a2:
      do {
        iVar1 = uVar4 * 4;
        uVar4 = uVar4 + 1;
        FUN_0003be20(*(undefined4 *)(*param_2 + iVar1),iVar10);
      } while (uVar4 != uVar3);
      goto LAB_0003c8b4;
    }
    if (param_5 == 0) {
      if (param_2[8] != 0) goto LAB_0003ca4a;
LAB_0003ca64:
      puVar6 = (undefined4 *)*param_1;
      puVar6[5] = 0x16;
      (*(code *)*puVar6)(param_1);
      iVar1 = param_2[6];
      goto LAB_0003c8be;
    }
LAB_0003c886:
    param_2[7] = uVar3;
    if (param_2[8] != 0) {
      iVar1 = param_2[6];
      uVar4 = uVar4 - iVar1;
      uVar3 = uVar3 - iVar1;
      iVar10 = param_2[2] << 7;
      if (uVar4 < uVar3) goto LAB_0003c8a2;
      goto LAB_0003c8b6;
    }
    iVar1 = param_2[6];
  }
  else {
LAB_0003c8b4:
    iVar1 = param_2[6];
LAB_0003c8b6:
    if (param_5 == 0) goto LAB_0003c8be;
  }
  param_2[9] = 1;
LAB_0003c8be:
  return *param_2 + (param_3 - iVar1) * 4;
}
