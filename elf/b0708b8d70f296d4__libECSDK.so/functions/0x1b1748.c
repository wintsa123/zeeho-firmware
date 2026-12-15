// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_002d2148，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b1748
// 地址：0x1b1748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1748(int param_1,byte *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  int *piVar7;
  int *piVar6;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  int local_14c;
  uint local_148 [5];
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128 [65];

  piVar5 = &local_14c;
  piVar6 = (int *)(param_1 + 8);
  do {
    piVar7 = piVar6 + 1;
    piVar5 = piVar5 + 1;
    *piVar5 = *piVar6;
    piVar6 = piVar7;
  } while ((int *)(param_1 + 0x28) != piVar7);
  puVar11 = &local_12c;
  pbVar3 = param_2;
  do {
    pbVar4 = pbVar3 + 4;
    puVar11 = puVar11 + 1;
    *puVar11 = (uint)pbVar3[1] << 0x10 | (uint)*pbVar3 << 0x18 | (uint)pbVar3[3] |
               (uint)pbVar3[2] << 8;
    pbVar3 = pbVar4;
  } while (param_2 + 0x40 != pbVar4);
  puVar11 = local_128;
  do {
    uVar10 = puVar11[0xe];
    puVar1 = puVar11 + 1;
    uVar2 = *puVar1;
    puVar11[0x10] =
         ((uVar10 >> 0x13 | uVar10 << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^ uVar10 >> 10) +
         puVar11[9] + *puVar11 +
         ((uVar2 >> 0x12 | uVar2 << 0xe) ^ (uVar2 >> 7 | uVar2 << 0x19) ^ uVar2 >> 3);
    puVar11 = puVar1;
  } while (local_128 + 0x30 != puVar1);
  iVar12 = 0;
  iVar8 = 0x428a2f98;
  while( true ) {
    uVar13 = local_134;
    uVar10 = local_148[2];
    local_134 = local_148[4];
    uVar2 = local_148[0];
    puVar11 = local_128 + iVar12;
    iVar12 = iVar12 + 1;
    iVar9 = iVar8 + local_12c +
                    *puVar11 +
                    ((local_134 >> 0xb | local_134 << 0x15) ^ (local_134 >> 6 | local_134 << 0x1a) ^
                    (local_134 >> 0x19 | local_134 << 7)) +
                    ((uVar13 ^ local_130) & local_134 ^ local_130);
    local_148[0] = iVar9 + ((uVar2 >> 0xd | uVar2 << 0x13) ^ (uVar2 >> 2 | uVar2 << 0x1e) ^
                           (uVar2 >> 0x16 | uVar2 << 10)) +
                           ((local_148[1] | uVar2) & uVar10 | local_148[1] & uVar2);
    if (iVar12 == 0x40) break;
    iVar8 = *(int *)(&DAT_002d2148 + iVar12 * 4);
    local_148[4] = local_148[3] + iVar9;
    local_148[2] = local_148[1];
    local_148[3] = uVar10;
    local_12c = local_130;
    local_130 = uVar13;
    local_148[1] = uVar2;
  }
  puVar11 = local_148;
  piVar5 = (int *)(param_1 + 8);
  while( true ) {
    puVar11 = puVar11 + 1;
    *piVar5 = *piVar5 + local_148[0];
    if (piVar7 == piVar5 + 1) break;
    local_148[0] = *puVar11;
    piVar5 = piVar5 + 1;
  }
  return 0;
}
