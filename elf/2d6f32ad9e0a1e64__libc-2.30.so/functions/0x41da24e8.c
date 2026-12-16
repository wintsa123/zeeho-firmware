// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41da2738、FUN_41da1510、FUN_41da1580、FUN_41da2810、CARRY4，操作全局量 LAB_41da266c、LAB_41da25f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41da24e8
// 地址：0x41da24e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41da24e8(undefined4 *param_1,uint *param_2,uint param_3,uint *param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int iVar18;
  uint *puVar19;
  uint auStack_50 [5];
  undefined4 *local_3c;
  uint *local_38;
  uint *local_34;
  int local_30;
  uint *local_2c;

  local_3c = param_1;
  local_38 = param_2;
  local_2c = param_4;
  if (param_5 < 0x20) {
    uVar17 = 0;
    if (param_5 != 0) {
      if (*param_4 < 2) {
        if (*param_4 == 1) {
          if (0 < (int)param_3) {
            puVar11 = param_1 + -1;
            puVar9 = param_2;
            do {
              puVar19 = puVar9 + 1;
              puVar11 = puVar11 + 1;
              *puVar11 = *puVar9;
              puVar9 = puVar19;
            } while (param_2 + param_3 != puVar19);
          }
        }
        else if (0 < (int)param_3) {
          puVar7 = param_1;
          do {
            puVar16 = puVar7 + 1;
            *puVar7 = 0;
            puVar7 = puVar16;
          } while (param_1 + param_3 != puVar16);
        }
        uVar17 = 0;
      }
      else {
        uVar17 = FUN_41da2738();
      }
      puVar11 = local_38;
      puVar7 = local_3c + 1;
      local_3c[param_3] = uVar17;
      if (param_5 < 2) {
        return uVar17;
      }
      puVar10 = local_3c + param_5;
      puVar9 = local_2c;
      puVar16 = puVar7 + param_3;
      do {
        puVar9 = puVar9 + 1;
        uVar17 = 0;
        if (*puVar9 < 2) {
          if (*puVar9 == 1) {
            uVar17 = FUN_41da1510(puVar7,puVar7,puVar11,param_3);
          }
        }
        else {
          uVar17 = FUN_41da1580(puVar7,puVar11,param_3);
        }
        puVar7 = puVar7 + 1;
        *puVar16 = uVar17;
        puVar16 = puVar16 + 1;
      } while (puVar7 != puVar10);
    }
    return uVar17;
  }
  local_34 = auStack_50 + param_5 * -2 + 2;
  local_30 = param_5 * 4;
  iVar15 = param_3 - param_5;
  auStack_50[param_5 * -2] = (uint)local_34;
  puVar11 = local_38;
  FUN_41da2810(param_1,param_2,param_4,param_5);
  puVar9 = local_2c;
  puVar11 = puVar11 + param_5;
  piVar12 = (int *)((int)local_3c + local_30);
  puVar19 = auStack_50 + param_5 * -2;
  if (param_5 <= iVar15) {
    puVar19 = auStack_50 + param_5 * -4 + 2;
    local_2c = (uint *)((int)puVar19 + local_30);
    auStack_50[4] = param_5 + -1;
    local_38 = local_2c + 1;
    auStack_50[3] = param_3;
    do {
      auStack_50[param_5 * -4] = (uint)local_34;
      FUN_41da2810(puVar19,puVar11,puVar9,param_5);
      iVar18 = local_30;
      uVar1 = FUN_41da1510(piVar12,piVar12,puVar19,param_5);
      piVar12 = (int *)((int)piVar12 + iVar18);
      uVar6 = *local_2c;
      puVar5 = (uint *)(piVar12 + 1);
      *piVar12 = uVar1 + uVar6;
      if (CARRY4(uVar1,uVar6)) {
        iVar18 = param_5 + -1;
        puVar2 = local_38;
        puVar4 = puVar5;
        do {
          puVar3 = puVar2 + 1;
          uVar1 = *puVar2;
          puVar5 = puVar4 + 1;
          *puVar4 = uVar1 + 1;
          if (uVar1 + 1 != 0) {
            if ((puVar3 != puVar5) && (uVar1 = iVar18 + -1, 0 < iVar18 + -1)) goto LAB_41da266c;
            break;
          }
          iVar18 = iVar18 + -1;
          puVar2 = puVar3;
          puVar4 = puVar5;
        } while (iVar18 != 0);
      }
      else if (local_38 != puVar5) {
        puVar3 = local_38;
        uVar1 = auStack_50[4];
LAB_41da266c:
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
        iVar18 = 0;
        do {
          puVar3 = puVar3 + 1;
          iVar18 = iVar18 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar3;
        } while (iVar18 < (int)uVar1);
      }
      iVar15 = iVar15 - param_5;
      puVar11 = (uint *)((int)puVar11 + local_30);
    } while (param_5 <= iVar15);
    param_3 = auStack_50[3];
    puVar19 = auStack_50 + param_5 * -4;
  }
  puVar5 = local_34;
  if (iVar15 != 0) {
    local_2c = puVar9;
    *puVar19 = iVar15;
    FUN_41da24e8(puVar5,puVar9,param_5,puVar11);
    uVar1 = FUN_41da1510(piVar12,piVar12,puVar5,param_5);
    uVar6 = puVar5[param_5];
    piVar8 = (int *)((int)puVar5 + local_30 + 4);
    piVar13 = (int *)((int)piVar12 + local_30) + 1;
    *(int *)((int)piVar12 + local_30) = uVar1 + uVar6;
    piVar12 = piVar8;
    piVar14 = piVar13;
    if (CARRY4(uVar1,uVar6)) {
      do {
        iVar15 = iVar15 + -1;
        if (iVar15 == 0) goto LAB_41da25f6;
        piVar8 = piVar12 + 1;
        iVar18 = *piVar12;
        piVar13 = piVar14 + 1;
        *piVar14 = iVar18 + 1;
        piVar12 = piVar8;
        piVar14 = piVar13;
      } while (iVar18 + 1 == 0);
    }
    if ((piVar13 != piVar8) && (1 < iVar15)) {
      piVar13 = piVar13 + -1;
      piVar12 = piVar8 + -1;
      do {
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        *piVar13 = *piVar12;
      } while (piVar12 != piVar8 + iVar15 + -2);
    }
  }
LAB_41da25f6:
  return local_3c[param_5 + param_3 + 0x3fffffff];
}
