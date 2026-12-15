// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029828，操作全局量 DAT_000b3150、DAT_000b3180，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029874
// 地址：0x29874
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00029874(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  undefined2 *puVar16;
  uint local_80 [8];
  uint local_60 [8];
  int local_40 [8];

  puVar15 = local_80;
  if (param_1 < 2) {
    puVar16 = (undefined2 *)(param_3 + -2);
    do {
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
    } while ((undefined2 *)(param_3 + 0xe) != puVar16);
  }
  else {
    if (param_1 < 4) {
      iVar3 = FUN_00029828(&DAT_000b3150,param_2,9);
      bVar1 = (&DAT_000b3180)[iVar3];
    }
    else {
      if (param_1 != 4) {
        return;
      }
      iVar3 = FUN_00029828(&DAT_000b3118,param_2,0x1c);
      bVar1 = (&DAT_000b3164)[iVar3];
    }
    uVar4 = (uint)bVar1;
    pbVar9 = &DAT_000b3484 + uVar4 * 8;
    puVar12 = local_80;
    do {
      puVar13 = puVar12 + 1;
      *puVar12 = (uint)*pbVar9;
      pbVar9 = pbVar9 + 1;
      puVar12 = puVar13;
    } while (puVar13 != local_60);
    bVar1 = (&DAT_000b3350)[uVar4];
    iVar3 = FUN_00029828(&DAT_000b318c + (uint)bVar1 * 2,param_2,(&DAT_000b3378)[uVar4]);
    iVar3 = iVar3 + (uint)bVar1;
    uVar4 = (uint)(byte)(&DAT_000b33a0)[iVar3] << 1;
    do {
      puVar13 = puVar13 + -1;
      uVar10 = uVar4 & 2;
      uVar4 = (int)uVar4 >> 1;
      *puVar13 = (1 - uVar10) * *puVar13;
    } while (puVar13 != local_80);
    uVar2 = *(ushort *)(&DAT_000b318c + iVar3 * 2);
    iVar3 = 1;
    iVar7 = 0;
    local_40[0] = 1;
    local_60[0] = local_80[0];
    uVar4 = local_80[0];
    do {
      while( true ) {
        puVar15 = puVar15 + 1;
        uVar10 = *puVar15;
        if (uVar10 != uVar4) break;
        iVar5 = local_40[iVar7];
        local_40[iVar7] = iVar5 + 1;
        iVar3 = (iVar5 + 1) * iVar3;
        uVar4 = uVar10;
        if (puVar15 == local_80 + 7) goto LAB_00029952;
      }
      iVar7 = iVar7 + 1;
      local_40[iVar7] = 1;
      local_60[iVar7] = uVar10;
      uVar4 = uVar10;
    } while (puVar15 != local_80 + 7);
LAB_00029952:
    if (local_40[0] == 8) {
      puVar16 = (undefined2 *)(param_3 + -2);
      do {
        puVar16 = puVar16 + 1;
        *puVar16 = (short)local_80[0];
      } while ((undefined2 *)(param_3 + 0xe) != puVar16);
      return;
    }
    puVar16 = (undefined2 *)(param_3 + -2);
    iVar3 = iVar3 * (param_2 - (uint)uVar2);
    iVar7 = 1;
    piVar8 = &DAT_000b35ac;
    do {
      iVar11 = -1;
      iVar5 = local_40[0];
      piVar6 = local_40;
      while( true ) {
        iVar14 = iVar3 - iVar5 * *piVar8 * iVar7;
        iVar11 = iVar11 + 1;
        if (iVar14 < 0) break;
        piVar6 = piVar6 + 1;
        iVar5 = *piVar6;
        iVar3 = iVar14;
      }
      iVar7 = iVar5 * iVar7;
      local_40[iVar11] = iVar5 + -1;
      puVar16 = puVar16 + 1;
      *puVar16 = (short)local_60[iVar11];
      piVar8 = piVar8 + 1;
    } while ((undefined2 *)(param_3 + 0xe) != puVar16);
  }
  return;
}
