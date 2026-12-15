// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff。
// 名称：FUN_0007683c
// 地址：0x7683c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007683c(uint param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int *local_54;
  int local_50;
  uint local_44;
  int local_40;
  int local_3c;
  uint local_38;

  *param_2 = 0;
  if (param_1 < 9) {
    if (param_1 != 8) {
      return;
    }
    local_38 = 1;
    local_50 = 2;
  }
  else {
    local_38 = 1;
    do {
      uVar10 = local_38;
      param_1 = param_1 >> 1;
      piVar3 = param_2 + -1;
      piVar5 = param_2 + uVar10;
      do {
        piVar3 = piVar3 + 1;
        piVar6 = piVar5 + 1;
        *piVar5 = param_1 + *piVar3;
        piVar5 = piVar6;
      } while (piVar6 != param_2 + uVar10 + uVar10);
      local_38 = uVar10 * 2;
    } while (uVar10 * 0x10 < param_1);
    local_50 = uVar10 * 4;
    if (param_1 != uVar10 * 0x10) {
      if (local_38 < 2) {
        return;
      }
      iVar16 = 2;
      piVar3 = param_2;
      do {
        piVar3 = piVar3 + 1;
        puVar2 = (undefined4 *)(param_3 + (*piVar3 + 1) * 4);
        puVar4 = (undefined4 *)(param_3 + (local_50 + 1 + *piVar3) * 4);
        piVar5 = param_2;
        do {
          piVar6 = piVar5 + 1;
          uVar12 = puVar2[-1];
          uVar11 = *puVar2;
          iVar1 = (*piVar5 + iVar16) * 4;
          iVar9 = (*piVar5 + iVar16 + local_50) * 4;
          puVar18 = (undefined4 *)(param_3 + iVar1 + 4);
          puVar7 = (undefined4 *)(param_3 + iVar1);
          uVar14 = *puVar18;
          puVar8 = (undefined4 *)(param_3 + iVar9);
          puVar17 = (undefined4 *)(param_3 + iVar9 + 4);
          puVar2[-1] = *puVar7;
          *puVar2 = uVar14;
          *puVar7 = uVar12;
          *puVar18 = uVar11;
          uVar14 = puVar4[-1];
          uVar12 = *puVar17;
          uVar11 = *puVar4;
          puVar4[-1] = *puVar8;
          *puVar4 = uVar12;
          *puVar8 = uVar14;
          *puVar17 = uVar11;
          puVar2 = puVar2 + 2;
          puVar4 = puVar4 + 2;
          piVar5 = piVar6;
        } while (piVar3 != piVar6);
        iVar16 = iVar16 + 2;
      } while (piVar3 != param_2 + local_38 + 0x3fffffff);
      return;
    }
  }
  local_40 = local_50;
  iVar16 = local_50 * 2;
  local_3c = *param_2;
  local_44 = 0;
  local_54 = param_2;
  while( true ) {
    local_44 = local_44 + 1;
    iVar1 = (local_40 + local_3c) * 4;
    iVar9 = (local_40 + local_3c + local_50) * 4;
    puVar2 = (undefined4 *)(param_3 + iVar1 + 4);
    puVar7 = (undefined4 *)(param_3 + iVar9);
    puVar4 = (undefined4 *)(param_3 + iVar9 + 4);
    puVar8 = (undefined4 *)(param_3 + iVar1);
    uVar11 = *puVar4;
    uVar12 = *puVar2;
    uVar14 = *puVar8;
    *puVar8 = *puVar7;
    *puVar2 = uVar11;
    *puVar7 = uVar14;
    *puVar4 = uVar12;
    if (local_44 == local_38) break;
    local_3c = local_54[1];
    if (local_44 != 0) {
      piVar3 = param_2 + -1;
      puVar2 = (undefined4 *)(param_3 + (local_50 + 1 + local_3c) * 4);
      puVar4 = (undefined4 *)(param_3 + (local_3c + 1) * 4);
      puVar7 = (undefined4 *)(param_3 + (local_50 + iVar16 + 1 + local_3c) * 4);
      puVar8 = (undefined4 *)(param_3 + (iVar16 + 1 + local_3c) * 4);
      do {
        piVar3 = piVar3 + 1;
        uVar14 = puVar4[-1];
        iVar9 = local_44 * 2 + *piVar3;
        iVar1 = iVar9 * 4;
        uVar12 = *puVar4;
        puVar17 = (undefined4 *)(param_3 + iVar1);
        puVar15 = (undefined4 *)(param_3 + iVar1 + 4);
        iVar9 = iVar9 + iVar16;
        iVar1 = iVar9 * 4;
        iVar9 = iVar9 - local_50;
        uVar11 = *puVar15;
        puVar18 = (undefined4 *)(param_3 + iVar1);
        puVar4[-1] = *puVar17;
        puVar13 = (undefined4 *)(param_3 + iVar1 + 4);
        *puVar4 = uVar11;
        iVar1 = iVar9 * 4;
        *puVar17 = uVar14;
        *puVar15 = uVar12;
        uVar11 = puVar2[-1];
        uVar12 = *puVar13;
        puVar2[-1] = *puVar18;
        uVar14 = *puVar2;
        *puVar2 = uVar12;
        *puVar18 = uVar11;
        *puVar13 = uVar14;
        puVar13 = (undefined4 *)(param_3 + iVar1);
        uVar12 = puVar8[-1];
        puVar17 = (undefined4 *)(param_3 + iVar1 + 4);
        uVar11 = *puVar8;
        iVar1 = (iVar9 + iVar16) * 4;
        uVar14 = *puVar17;
        puVar18 = (undefined4 *)(param_3 + iVar1 + 4);
        puVar15 = (undefined4 *)(param_3 + iVar1);
        puVar8[-1] = *puVar13;
        *puVar8 = uVar14;
        *puVar13 = uVar12;
        *puVar17 = uVar11;
        uVar11 = puVar7[-1];
        uVar14 = *puVar18;
        uVar12 = *puVar7;
        puVar7[-1] = *puVar15;
        *puVar7 = uVar14;
        *puVar15 = uVar11;
        *puVar18 = uVar12;
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
        puVar7 = puVar7 + 2;
        puVar8 = puVar8 + 2;
      } while (local_54 != piVar3);
    }
    local_40 = local_40 + 2;
    local_54 = local_54 + 1;
  }
  return;
}
