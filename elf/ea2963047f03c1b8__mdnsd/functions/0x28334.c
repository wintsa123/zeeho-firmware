// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00027464、FUN_00027c58，操作全局量 LAB_00028436、LAB_00028448，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028334
// 地址：0x28334
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00028334(int param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;

  uVar11 = *(uint *)(param_1 + 0x58);
  if (CARRY4(*(uint *)(param_1 + 0x10),param_3 * 8)) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) + param_3 * 8;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if (uVar11 != 0) {
    uVar6 = (int)uVar11 >> 2;
    uVar4 = uVar11 & 3;
    uVar11 = uVar11 + param_3;
    iVar12 = param_1 + 0x18;
    if (uVar11 < 0x40) {
      *(uint *)(param_1 + 0x58) = uVar11;
      if (uVar4 + param_3 < 4) {
        uVar11 = *(uint *)(iVar12 + uVar6 * 4);
        if (uVar4 == 1) {
LAB_00028436:
          uVar11 = uVar11 | (uint)*param_2 << 8;
          if (param_3 == 1) goto LAB_00028448;
          param_2 = param_2 + 1;
        }
        else if (uVar4 != 2) {
          if (uVar4 != 0) goto LAB_00028448;
          param_3 = param_3 - 1;
          uVar11 = (uint)*param_2;
          if (param_3 == 0) goto LAB_00028448;
          param_2 = param_2 + 1;
          goto LAB_00028436;
        }
        uVar11 = uVar11 | (uint)*param_2 << 0x10;
LAB_00028448:
        *(uint *)(iVar12 + uVar6 * 4) = uVar11;
        return;
      }
      iVar7 = (int)uVar11 >> 2;
      uVar11 = uVar11 & 3;
      if (uVar4 == 0) {
LAB_00028466:
        pbVar10 = param_2 + 1;
        uVar2 = (uint)*param_2;
LAB_0002846a:
        pbVar9 = pbVar10 + 1;
        uVar2 = uVar2 | (uint)*pbVar10 << 8;
LAB_00028472:
        param_2 = pbVar9 + 1;
        uVar2 = uVar2 | (uint)*pbVar9 << 0x10;
      }
      else {
        uVar2 = *(uint *)(iVar12 + uVar6 * 4);
        pbVar9 = param_2;
        if (uVar4 == 2) goto LAB_00028472;
        if (uVar4 != 3) {
          pbVar10 = param_2;
          if (uVar4 != 1) goto LAB_00028466;
          goto LAB_0002846a;
        }
      }
      *(uint *)(iVar12 + uVar6 * 4) = uVar2 | (uint)*param_2 << 0x18;
      iVar3 = uVar6 + 1;
      pbVar9 = param_2 + 1;
      for (iVar8 = iVar3; iVar8 < iVar7; iVar8 = iVar8 + 1) {
        *(undefined4 *)(iVar12 + iVar8 * 4) = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
      }
      iVar8 = ~uVar6 + iVar7;
      iVar5 = iVar8 * 4;
      if (iVar7 < iVar3) {
        iVar8 = 0;
        iVar5 = 0;
      }
      if (uVar11 == 0) {
        return;
      }
      pbVar10 = param_2 + 1 + iVar5 + uVar11;
      pbVar9 = pbVar10 + -1;
      if (uVar11 == 2) {
        uVar11 = 0;
      }
      else {
        if (uVar11 != 3) {
          uVar11 = 0;
          goto LAB_000284c6;
        }
        pbVar10 = pbVar10 + -1;
        uVar11 = (uint)*pbVar9 << 0x10;
      }
      pbVar9 = pbVar10 + -1;
      pbVar10 = pbVar10 + -1;
      uVar11 = uVar11 | (uint)*pbVar9 << 8;
LAB_000284c6:
      *(uint *)(iVar12 + (iVar8 + iVar3) * 4) = uVar11 | pbVar10[-1];
      return;
    }
    uVar11 = *(uint *)(iVar12 + uVar6 * 4);
    if (uVar4 == 2) {
LAB_00028384:
      pbVar9 = param_2 + 1;
      uVar11 = uVar11 | (uint)*param_2 << 0x10;
    }
    else {
      pbVar9 = param_2;
      if (uVar4 != 3) {
        if (uVar4 != 1) {
          pbVar9 = param_2 + 1;
          uVar11 = (uint)*param_2;
        }
        param_2 = pbVar9 + 1;
        uVar11 = uVar11 | (uint)*pbVar9 << 8;
        goto LAB_00028384;
      }
    }
    *(uint *)(iVar12 + uVar6 * 4) = uVar11 | (uint)*pbVar9 << 0x18;
    pbVar10 = pbVar9 + 1;
    for (iVar7 = uVar6 + 1; iVar7 < 0x10; iVar7 = iVar7 + 1) {
      *(undefined4 *)(iVar12 + iVar7 * 4) = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
    }
    iVar7 = (0xf - uVar6) * 4;
    if (0x10 < (int)(uVar6 + 1)) {
      iVar7 = 0;
    }
    param_2 = pbVar9 + 1 + iVar7;
    param_1 = FUN_00027464(param_1,iVar12,1,iVar7,param_4);
    param_3 = (param_3 - 0x40) + *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  uVar11 = param_3 >> 6;
  if (uVar11 != 0) {
    param_1 = FUN_00027c58(param_1,param_2,uVar11);
    param_2 = param_2 + uVar11 * 0x40;
    param_3 = param_3 + uVar11 * -0x40;
  }
  if (param_3 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x58) = param_3;
  uVar4 = param_3 & 3;
  param_3 = param_3 >> 2;
  puVar1 = (undefined4 *)(param_1 + 0x18);
  pbVar9 = param_2;
  for (uVar11 = param_3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *puVar1 = *(undefined4 *)pbVar9;
    puVar1 = puVar1 + 1;
    pbVar9 = pbVar9 + 4;
  }
  param_2 = param_2 + uVar4 + param_3 * 4;
  uVar11 = 0;
  if (uVar4 == 2) {
LAB_000284fa:
    pbVar9 = param_2 + -1;
    param_2 = param_2 + -1;
    uVar11 = uVar11 | (uint)*pbVar9 << 8;
  }
  else {
    if (uVar4 == 3) {
      pbVar9 = param_2 + -1;
      param_2 = param_2 + -1;
      uVar11 = (uint)*pbVar9 << 0x10;
      goto LAB_000284fa;
    }
    uVar6 = 0;
    uVar11 = 0;
    if (uVar4 != 1) goto LAB_00028406;
  }
  uVar6 = uVar11 | param_2[-1];
LAB_00028406:
  ((undefined4 *)(param_1 + 0x18))[param_3] = uVar6;
  return;
}
