// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad5300，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baee7e
// 地址：0x41baee7e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baee7e(int param_1,uint param_2,uint param_3,uint param_4,undefined2 *param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined2 *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint local_a0;
  int local_8c;
  undefined2 *local_88;
  undefined2 *local_84;
  int local_7c;
  int local_78;
  undefined4 *local_70;
  int local_6c;

  param_4 = param_4 >> 1;
  param_6 = param_6 >> 1;
  local_84 = param_5;
  uVar9 = ((uint)param_5 & 3) >> 1;
  if (param_3 <= uVar9) {
    uVar9 = param_3;
  }
  uVar10 = param_3 - uVar9;
  uVar20 = uVar10 & 0x1f;
  if (-1 < (int)-uVar10) {
    uVar20 = -(-uVar10 & 0x1f);
  }
  uVar6 = uVar20 & 1;
  if ((int)uVar20 < 0) {
    uVar6 = -uVar6;
  }
  uVar4 = param_2 & 0x1f;
  if (-1 < (int)-param_2) {
    uVar4 = -(-param_2 & 0x1f);
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  if ((int)uVar10 < 0) {
    uVar10 = uVar10 + 0x1f;
  }
  iVar11 = param_6 * 2;
  uVar12 = param_3 - uVar6;
  local_88 = param_5;
  local_a0 = param_2;
  for (local_7c = 0; local_7c < (int)((uint)(0 < (int)uVar4) + ((int)uVar1 >> 5));
      local_7c = local_7c + 1) {
    iVar18 = local_a0 - 1;
    uVar19 = local_a0 - 0x21 & ~((int)(local_a0 - 0x21) >> 0x1f);
    if (uVar9 != 0) {
      puVar16 = local_88;
      for (iVar13 = iVar18; (int)uVar19 <= iVar13; iVar13 = iVar13 + -1) {
        *puVar16 = *(undefined2 *)(param_1 + iVar13 * 2);
        puVar16 = puVar16 + param_6;
      }
    }
    local_6c = param_4 * 2 * uVar9 + param_1 + local_a0 * 2;
    uVar5 = uVar9;
    local_8c = uVar9 * param_4;
    for (local_78 = 0; local_78 < (int)((uint)(1 < (int)uVar20) + ((int)uVar10 >> 5));
        local_78 = local_78 + 1) {
      uVar14 = uVar5 + 0x20;
      uVar15 = uVar12;
      if ((int)uVar14 <= (int)uVar12) {
        uVar15 = uVar14;
      }
      puVar16 = local_84 + uVar5;
      iVar13 = local_6c;
      for (iVar17 = iVar18; iVar13 = iVar13 + -0x10, (int)(uVar19 + 6) < iVar17;
          iVar17 = iVar17 + -8) {
        FUN_41ad5300(puVar16,iVar13,param_4 * 2,iVar11,uVar15 - uVar5);
        puVar16 = puVar16 + param_6 * 8;
      }
      local_70 = (undefined4 *)(param_5 + param_6 * ((param_2 - iVar17) + -1) + uVar5);
      iVar13 = param_1 + (iVar17 + local_8c) * 2;
      iVar7 = param_1 + (local_8c + param_4 + iVar17) * 2;
      for (; (int)uVar19 <= iVar17; iVar17 = iVar17 + -1) {
        iVar2 = 0;
        puVar21 = local_70;
        for (uVar22 = uVar5; (int)uVar22 < (int)uVar15; uVar22 = uVar22 + 2) {
          *puVar21 = CONCAT22(*(undefined2 *)(iVar7 + iVar2),*(undefined2 *)(iVar13 + iVar2));
          iVar2 = iVar2 + param_4 * 4;
          puVar21 = puVar21 + 1;
        }
        iVar13 = iVar13 + -2;
        iVar7 = iVar7 + -2;
        local_70 = (undefined4 *)((int)local_70 + iVar11);
      }
      local_8c = local_8c + param_4 * 0x20;
      local_6c = local_6c + param_4 * 0x40;
      uVar5 = uVar14;
    }
    if ((uVar20 & 1) != 0) {
      iVar13 = (param_3 - uVar6) * 2;
      puVar16 = local_88;
      for (; puVar16 = (undefined2 *)((int)puVar16 + iVar13), (int)uVar19 <= iVar18;
          iVar18 = iVar18 + -1) {
        puVar3 = puVar16 + -1;
        puVar8 = (undefined2 *)(param_1 + (param_3 - uVar6) * param_4 * 2 + iVar18 * 2);
        for (uVar5 = uVar12; (int)uVar5 < (int)param_3; uVar5 = uVar5 + 1) {
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar8;
          puVar8 = puVar8 + param_4;
        }
        iVar13 = iVar11;
      }
    }
    local_a0 = local_a0 - 0x20;
    local_84 = local_84 + param_6 * 0x20;
    local_88 = local_88 + param_6 * 0x20;
  }
  return;
}
