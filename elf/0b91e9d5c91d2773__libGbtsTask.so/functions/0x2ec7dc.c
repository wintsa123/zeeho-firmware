// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，操作全局量 DAT_0043b650、DAT_0043b530，根据条件分支处理，包含循环遍历。
// 名称：FUN_002ec7dc
// 地址：0x2ec7dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002ec7dc(undefined4 param_1,short *param_2,int param_3,int param_4)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int local_a4;
  uint local_a0;
  uint local_9c;
  int local_98;
  uint local_94;
  int local_90;
  undefined2 *local_88;
  undefined2 *local_84;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  int local_4c;
  int local_48 [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar5 = __stack_chk_guard;
  local_a0 = 0x8000;
  local_a4 = 0;
  local_2c = __stack_chk_guard;
  local_94 = 0x8000;
  puVar7 = &DAT_0043b650;
  psVar11 = param_2;
  do {
    psVar1 = &DAT_0043b650 + local_a4;
    local_a4 = local_a4 + 0x10;
    local_a0 = (int)psVar11[0x19] * (int)(short)puVar7[1] +
               (int)psVar11[0x18] * (int)*psVar1 + local_a0;
    local_94 = (int)psVar11[0x1b] * (int)(short)puVar7[3] +
               (int)psVar11[0x1a] * (int)(short)puVar7[2] + local_94;
    puVar7 = puVar7 + 0x10;
    psVar11 = psVar11 + 0x10;
  } while (local_a4 != 0x50);
  uVar18 = local_a0 >> 0x10;
  uVar10 = local_94 >> 0x10;
  local_34 = 0;
  local_48[1] = 0;
  iVar17 = 0;
  local_30 = 0;
  local_94 = 0;
  local_98 = 0;
  local_9c = 0;
  local_a0 = 0;
  local_a4 = 0;
  puVar7 = &DAT_0043b650;
  local_88 = &local_5c;
  while( true ) {
    local_a4 = local_a4 + 1;
    sVar3 = (short)uVar18;
    sVar4 = (short)uVar10;
    iVar17 = (int)sVar4 * (int)(short)puVar7[0x51] + (int)sVar3 * (int)(short)puVar7[0x50] + iVar17;
    local_48[1] = (int)sVar4 * (int)(short)puVar7[0x55] +
                  (int)sVar3 * (int)(short)puVar7[0x54] + local_48[1];
    local_9c = (int)sVar4 * (int)(short)puVar7[0x57] +
               (int)sVar3 * (int)(short)puVar7[0x56] + local_9c;
    local_a0 = (int)sVar4 * (int)(short)puVar7[0x53] +
               (int)sVar3 * (int)(short)puVar7[0x52] + local_a0;
    local_98 = (int)sVar4 * (int)(short)puVar7[0x59] +
               (int)sVar3 * (int)(short)puVar7[0x58] + local_98;
    local_94 = (int)sVar4 * (int)(short)puVar7[0x5b] +
               (int)sVar3 * (int)(short)puVar7[0x5a] + local_94;
    local_30 = (int)sVar4 * (int)(short)puVar7[0x5f] +
               (int)sVar3 * (int)(short)puVar7[0x5e] + local_30;
    local_34 = (int)sVar4 * (int)(short)puVar7[0x5d] +
               (int)sVar3 * (int)(short)puVar7[0x5c] + local_34;
    if (local_a4 == 4) break;
    uVar18 = (uint)(ushort)local_88[2];
    uVar10 = (uint)(ushort)local_88[3];
    puVar7 = puVar7 + 0x10;
    local_88 = local_88 + 2;
  }
  piVar9 = &local_4c;
  local_48[2] = local_9c;
  local_48[0] = local_a0;
  piVar6 = (int *)(param_3 + -4);
  local_48[3] = local_98;
  local_38 = local_94;
  piVar8 = piVar9;
  while( true ) {
    piVar6 = piVar6 + 1;
    *piVar6 = iVar17;
    if (piVar6 == (int *)(param_3 + 0x1c)) break;
    piVar8 = piVar8 + 1;
    iVar17 = *piVar8;
  }
  param_4 = param_4 * 4;
  param_3 = param_3 + param_4;
  local_a0 = 0x8000;
  local_a4 = 0;
  local_94 = 0x8000;
  puVar7 = &DAT_0043b530;
  psVar11 = param_2;
  do {
    psVar1 = &DAT_0043b530 + local_a4;
    local_a4 = local_a4 + 0x10;
    local_a0 = (int)psVar11[0x11] * (int)(short)puVar7[1] +
               (int)psVar11[0x10] * (int)*psVar1 + local_a0;
    local_94 = (int)psVar11[0x13] * (int)(short)puVar7[3] +
               (int)psVar11[0x12] * (int)(short)puVar7[2] + local_94;
    puVar7 = puVar7 + 0x10;
    psVar11 = psVar11 + 0x10;
  } while (local_a4 != 0x50);
  local_a0 = local_a0 >> 0x10;
  local_94 = local_94 >> 0x10;
  iVar17 = 0;
  local_a4 = 0;
  puVar7 = &DAT_0043b530;
  local_88 = &local_5c;
  while( true ) {
    local_a4 = local_a4 + 1;
    iVar17 = (int)(short)local_94 * (int)(short)puVar7[0x51] +
             (int)(short)local_a0 * (int)(short)puVar7[0x50] + iVar17;
    if (local_a4 == 4) break;
    local_a0 = (uint)(ushort)local_88[2];
    local_94 = (uint)(ushort)local_88[3];
    puVar7 = puVar7 + 0x10;
    local_88 = local_88 + 2;
  }
  piVar6 = (int *)(param_3 + -4);
  piVar8 = piVar9;
  while( true ) {
    piVar6 = piVar6 + 1;
    *piVar6 = iVar17;
    if (piVar6 == (int *)(param_3 + 0x1c)) break;
    piVar8 = piVar8 + 1;
    iVar17 = *piVar8;
  }
  param_3 = param_3 + param_4;
  local_a4 = 0;
  local_a0 = 0x8000;
  local_94 = 0x8000;
  puVar7 = &DAT_0043b650;
  psVar11 = param_2;
  do {
    psVar1 = &DAT_0043b650 + local_a4;
    local_a4 = local_a4 + 0x10;
    local_a0 = (int)psVar11[9] * (int)(short)puVar7[1] + (int)psVar11[8] * (int)*psVar1 + local_a0;
    local_94 = (int)psVar11[0xb] * (int)(short)puVar7[3] +
               (int)psVar11[10] * (int)(short)puVar7[2] + local_94;
    puVar7 = puVar7 + 0x10;
    psVar11 = psVar11 + 0x10;
  } while (local_a4 != 0x50);
  local_a0 = local_a0 >> 0x10;
  local_94 = local_94 >> 0x10;
  local_a4 = 0;
  iVar17 = 0;
  puVar7 = &DAT_0043b650;
  local_84 = &local_5c;
  while( true ) {
    local_a4 = local_a4 + 1;
    iVar17 = (int)(short)local_94 * (int)(short)puVar7[0x51] +
             (int)(short)local_a0 * (int)(short)puVar7[0x50] + iVar17;
    if (local_a4 == 4) break;
    local_a0 = (uint)(ushort)local_84[2];
    local_94 = (uint)(ushort)local_84[3];
    puVar7 = puVar7 + 0x10;
    local_84 = local_84 + 2;
  }
  piVar6 = (int *)(param_3 + -4);
  piVar8 = piVar9;
  while( true ) {
    piVar6 = piVar6 + 1;
    *piVar6 = iVar17;
    if (piVar6 == (int *)(param_3 + 0x1c)) break;
    piVar8 = piVar8 + 1;
    iVar17 = *piVar8;
  }
  local_a4 = 0;
  iVar17 = 0x8000;
  iVar14 = 0x8000;
  iVar15 = 0x8000;
  local_98 = 0x8000;
  local_9c = 0x8000;
  local_a0 = 0x8000;
  local_94 = 0x8000;
  local_90 = 0x8000;
  puVar7 = &DAT_0043b530;
  psVar11 = param_2;
  do {
    psVar1 = param_2 + local_a4;
    psVar2 = &DAT_0043b530 + local_a4;
    local_a4 = local_a4 + 0x10;
    uVar10 = (int)psVar11[1] * (int)(short)puVar7[1] + (int)*psVar1 * (int)*psVar2 + local_a0;
    uVar18 = (int)psVar11[3] * (int)(short)puVar7[3] +
             (int)psVar11[2] * (int)(short)puVar7[2] + local_9c;
    local_94 = (int)psVar11[5] * (int)(short)puVar7[5] +
               (int)psVar11[4] * (int)(short)puVar7[4] + local_94;
    iVar15 = (int)psVar11[7] * (int)(short)puVar7[7] +
             (int)psVar11[6] * (int)(short)puVar7[6] + iVar15;
    iVar13 = (int)psVar11[0xd] * (int)(short)puVar7[0xd] +
             (int)psVar11[0xc] * (int)(short)puVar7[0xc] + local_98;
    iVar14 = (int)psVar11[9] * (int)(short)puVar7[9] +
             (int)psVar11[8] * (int)(short)puVar7[8] + iVar14;
    iVar17 = (int)psVar11[0xb] * (int)(short)puVar7[0xb] +
             (int)psVar11[10] * (int)(short)puVar7[10] + iVar17;
    local_90 = (int)psVar11[0xf] * (int)(short)puVar7[0xf] +
               (int)psVar11[0xe] * (int)(short)puVar7[0xe] + local_90;
    puVar7 = puVar7 + 0x10;
    psVar11 = psVar11 + 0x10;
    local_a0 = uVar10;
    local_9c = uVar18;
    local_98 = iVar13;
  } while (local_a4 != 0x50);
  local_34 = 0;
  local_48[2] = 0;
  local_48[1] = 0;
  uVar16 = uVar10 >> 0x10;
  local_98 = 0;
  local_4c = 0;
  local_9c = 0;
  local_a0 = 0;
  uVar12 = uVar18 >> 0x10;
  local_50 = (undefined2)((uint)iVar13 >> 0x10);
  local_30 = 0;
  local_a4 = 0;
  local_5c = (undefined2)(uVar10 >> 0x10);
  local_5a = (undefined2)(uVar18 >> 0x10);
  local_58 = (undefined2)(local_94 >> 0x10);
  local_56 = (undefined2)((uint)iVar15 >> 0x10);
  local_54 = (undefined2)((uint)iVar14 >> 0x10);
  local_52 = (undefined2)((uint)iVar17 >> 0x10);
  local_4e = (undefined2)((uint)local_90 >> 0x10);
  puVar7 = &DAT_0043b530;
  local_88 = &local_5c;
  while( true ) {
    sVar3 = (short)uVar16;
    local_a4 = local_a4 + 1;
    sVar4 = (short)uVar12;
    local_a0 = (int)sVar4 * (int)(short)puVar7[0x53] +
               (int)sVar3 * (int)(short)puVar7[0x52] + local_a0;
    local_4c = (int)sVar4 * (int)(short)puVar7[0x51] +
               (int)sVar3 * (int)(short)puVar7[0x50] + local_4c;
    local_9c = (int)sVar4 * (int)(short)puVar7[0x59] +
               (int)sVar3 * (int)(short)puVar7[0x58] + local_9c;
    local_30 = (int)sVar4 * (int)(short)puVar7[0x5f] +
               (int)sVar3 * (int)(short)puVar7[0x5e] + local_30;
    local_48[1] = (int)sVar4 * (int)(short)puVar7[0x55] +
                  (int)sVar3 * (int)(short)puVar7[0x54] + local_48[1];
    local_98 = (int)sVar4 * (int)(short)puVar7[0x5b] +
               (int)sVar3 * (int)(short)puVar7[0x5a] + local_98;
    local_48[2] = (int)sVar4 * (int)(short)puVar7[0x57] +
                  (int)sVar3 * (int)(short)puVar7[0x56] + local_48[2];
    local_34 = (int)sVar4 * (int)(short)puVar7[0x5d] +
               (int)sVar3 * (int)(short)puVar7[0x5c] + local_34;
    if (local_a4 == 4) break;
    uVar16 = (uint)(ushort)local_88[2];
    uVar12 = (uint)(ushort)local_88[3];
    puVar7 = puVar7 + 0x10;
    local_88 = local_88 + 2;
  }
  iVar17 = local_4c;
  piVar8 = (int *)(param_3 + param_4);
  while( true ) {
    *piVar8 = iVar17;
    if (piVar8 + 1 == (int *)(param_4 + 0x20 + param_3)) break;
    piVar9 = piVar9 + 1;
    iVar17 = *piVar9;
    piVar8 = piVar8 + 1;
  }
  if (iVar5 != __stack_chk_guard) {
    local_48[0] = local_a0;
    local_48[3] = local_9c;
    local_38 = local_98;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
