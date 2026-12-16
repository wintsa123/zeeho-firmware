// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad5300，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baf0d4
// 地址：0x41baf0d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baf0d4(int param_1,uint param_2,uint param_3,uint param_4,undefined2 *param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined2 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined2 *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined2 *local_a0;
  int local_9c;
  int local_94;
  int local_90;
  int local_88;
  undefined2 *local_84;
  int local_80;
  undefined2 *local_78;

  param_4 = param_4 >> 1;
  param_6 = param_6 >> 1;
  local_a0 = param_5;
  uVar8 = ((uint)param_5 & 3) >> 1;
  if (param_3 <= uVar8) {
    uVar8 = param_3;
  }
  uVar20 = param_3 - uVar8;
  uVar5 = uVar20 & 0x1f;
  if (-1 < (int)-uVar20) {
    uVar5 = -(-uVar20 & 0x1f);
  }
  uVar9 = uVar5 & 1;
  if ((int)uVar5 < 0) {
    uVar9 = -uVar9;
  }
  uVar10 = param_2 & 0x1f;
  if (-1 < (int)-param_2) {
    uVar10 = -(-param_2 & 0x1f);
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  uVar11 = uVar20;
  if ((int)uVar20 < 0) {
    uVar11 = uVar20 + 0x1f;
  }
  local_78 = param_5 + param_6 * 7;
  iVar12 = param_4 * ((param_3 - 1) - uVar8);
  iVar2 = param_4 * ((param_3 - 2) - uVar8);
  for (local_9c = 0; local_9c < (int)((uint)(0 < (int)uVar10) + ((int)uVar1 >> 5));
      local_9c = local_9c + 1) {
    iVar19 = local_9c * 0x20;
    uVar15 = iVar19 + 0x20U;
    if ((int)param_2 <= (int)(iVar19 + 0x20U)) {
      uVar15 = param_2;
    }
    if (uVar8 != 0) {
      puVar13 = local_a0;
      for (iVar16 = iVar19; iVar16 < (int)uVar15; iVar16 = iVar16 + 1) {
        puVar17 = puVar13 + -1;
        puVar6 = (undefined2 *)(param_1 + (param_3 - 1) * param_4 * 2 + iVar16 * 2);
        uVar3 = param_3;
        while (uVar3 = uVar3 - 1, (int)uVar20 <= (int)uVar3) {
          puVar17 = puVar17 + 1;
          *puVar17 = *puVar6;
          puVar6 = puVar6 + -param_4;
        }
        puVar13 = puVar13 + param_6;
      }
    }
    local_90 = param_3 - uVar8;
    iVar16 = uVar8 + 0x80000000;
    local_94 = iVar2;
    local_80 = param_1 + iVar12 * 2;
    for (local_88 = 0; local_88 < (int)((uint)(1 < (int)uVar5) + ((int)uVar11 >> 5));
        local_88 = local_88 + 1) {
      uVar3 = local_90 - 0x21U;
      if ((int)(local_90 - 0x21U) < (int)uVar9) {
        uVar3 = uVar9;
      }
      puVar13 = local_78 + iVar16 + 1;
      for (iVar18 = iVar19; iVar18 < (int)(uVar15 - 7); iVar18 = iVar18 + 8) {
        FUN_41ad5300(puVar13 + -1,local_80 + iVar18 * 2,param_4 * -2,param_6 * -2,
                     (local_90 + -1) - uVar3);
        puVar13 = puVar13 + param_6 * 8;
      }
      local_84 = param_5 + param_6 * iVar18 + iVar16 + -0x7fffffff;
      iVar14 = param_1 + (local_94 + (iVar12 - iVar2) + iVar18) * 2;
      iVar7 = param_1 + (iVar18 + local_94) * 2;
      for (; iVar18 < (int)uVar15; iVar18 = iVar18 + 1) {
        iVar4 = 0;
        puVar21 = (undefined4 *)(local_84 + -1);
        for (iVar22 = local_90 + -1; (int)uVar3 < iVar22; iVar22 = iVar22 + -2) {
          *puVar21 = CONCAT22(*(undefined2 *)(iVar7 + iVar4),*(undefined2 *)(iVar14 + iVar4));
          iVar4 = iVar4 + param_4 * -4;
          puVar21 = puVar21 + 1;
        }
        iVar14 = iVar14 + 2;
        iVar7 = iVar7 + 2;
        local_84 = local_84 + param_6;
      }
      iVar16 = iVar16 + 0x20;
      local_94 = local_94 + param_4 * -0x20;
      local_90 = local_90 + -0x20;
      local_80 = local_80 + param_4 * -0x40;
    }
    if ((uVar5 & 1) != 0) {
      puVar13 = local_a0;
      uVar3 = param_3 - uVar9;
      for (; puVar13 = puVar13 + uVar3, iVar19 < (int)uVar15; iVar19 = iVar19 + 1) {
        if (uVar9 == 1) {
          *puVar13 = *(undefined2 *)(param_1 + iVar19 * 2);
        }
        uVar3 = param_6;
      }
    }
    local_78 = local_78 + param_6 * 0x20;
    local_a0 = local_a0 + param_6 * 0x20;
  }
  return;
}
