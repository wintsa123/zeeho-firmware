// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003bf398
// 地址：0x3bf398
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bf398(undefined4 *param_1,int param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  byte *local_b4;
  undefined4 *local_b0;
  undefined4 uStack_88;
  undefined1 local_4a;
  undefined1 uStack_49;
  undefined1 auStack_48 [27];
  undefined1 uStack_2d;
  undefined1 auStack_2c [8];

  bVar3 = param_4[-1];
  iVar15 = 2;
  bVar4 = *param_4;
  uVar9 = (uint)bVar4;
  puVar6 = &uStack_88;
  uVar16 = (uint)bVar3;
  uVar17 = (uint)param_3[1];
  uVar18 = (uint)*param_3;
  local_b4 = param_3;
  local_b0 = &uStack_88;
  do {
    iVar5 = (short)uVar9 * 2 + uVar16;
    bVar1 = local_b4[2];
    uVar19 = (uint)bVar1;
    bVar2 = local_b4[3];
    uVar16 = (uint)param_4[iVar15 + -1];
    iVar7 = (short)(ushort)param_4[iVar15 + -1] * 2 + uVar9;
    *(char *)puVar6 = (char)((int)(uVar17 + uVar18 + 1) >> 1);
    *(char *)((int)puVar6 + 1) = (char)((int)((short)uVar17 * 2 + uVar19 + uVar18 + 2) >> 2);
    uVar9 = (uint)param_4[iVar15];
    iVar15 = iVar15 + 2;
    local_b4 = local_b4 + 2;
    *(char *)(local_b0 + 0x10) = (char)((int)(iVar5 + uVar16 + 2) >> 2);
    *(char *)((int)puVar6 + 2) = (char)((int)(uVar19 + uVar17 + 1) >> 1);
    *(char *)((int)puVar6 + 3) =
         (char)((int)((short)(ushort)bVar1 * 2 + (uint)bVar2 + uVar17 + 2) >> 2);
    *(char *)((int)local_b0 + 0x41) = (char)((int)(iVar7 + uVar9 + 2) >> 2);
    local_b0 = (undefined4 *)((int)local_b0 + 2);
    puVar6 = puVar6 + 1;
    uVar17 = (uint)bVar2;
    uVar18 = uVar19;
  } while (iVar15 != 0x1e);
  puVar8 = &uStack_2d;
  pbVar10 = param_3 + 0x1c;
  pbVar12 = param_4 + 0x1b;
  do {
    bVar2 = pbVar10[1];
    bVar1 = *pbVar10;
    *(char *)((-0x7e - (int)&uStack_88) + (int)puVar8 * 2) =
         (char)((int)((uint)bVar2 + (uint)bVar1 + 1) >> 1);
    *(char *)((-0x7d - (int)&uStack_88) + (int)puVar8 * 2) =
         (char)((int)((short)(ushort)bVar2 * 2 + (uint)pbVar10[2] + (uint)bVar1 + 2) >> 2);
    puVar8 = puVar8 + 1;
    *puVar8 = (char)((int)((short)(ushort)pbVar12[1] * 2 + (uint)*pbVar12 + (uint)pbVar12[2] + 2) >>
                    2);
    pbVar10 = pbVar10 + 1;
    pbVar12 = pbVar12 + 1;
  } while (puVar8 != auStack_2c + 1);
  uStack_49 = (char)((int)((short)(ushort)bVar3 * 2 + (uint)bVar4 + (uint)param_3[0x1f] + 2) >> 2);
  local_4a = (char)((int)((uint)bVar3 + (uint)param_3[0x1f] + 1) >> 1);
  puVar6 = (undefined4 *)&local_4a;
  do {
    bVar20 = puVar6 != &uStack_88;
    uVar14 = puVar6[1];
    uVar13 = puVar6[2];
    uVar11 = puVar6[3];
    *param_1 = *puVar6;
    param_1[1] = uVar14;
    param_1[2] = uVar13;
    param_1[3] = uVar11;
    uVar14 = puVar6[5];
    uVar13 = puVar6[6];
    uVar11 = puVar6[7];
    param_1[4] = puVar6[4];
    param_1[5] = uVar14;
    param_1[6] = uVar13;
    param_1[7] = uVar11;
    param_1 = (undefined4 *)((int)param_1 + param_2);
    puVar6 = (undefined4 *)((int)puVar6 + -2);
  } while (bVar20);
  return;
}
