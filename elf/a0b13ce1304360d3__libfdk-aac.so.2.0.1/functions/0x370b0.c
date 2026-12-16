// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b7d8c、DAT_000b8130，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000370b0
// 地址：0x370b0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000370b0(short *param_1,int param_2,int param_3)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;

  if (param_2 < 1) {
    local_4c = 0;
    iVar8 = 0;
    iVar10 = 0;
    iVar7 = 0;
    iVar17 = 0;
    local_58 = 0;
    iVar15 = 0;
    iVar13 = 0;
    iVar4 = 0;
  }
  else {
    iVar8 = 0;
    uVar18 = 0;
    local_4c = 0;
    local_50 = 0;
    local_58 = 0;
    local_54 = 0;
    psVar1 = param_1;
    do {
      uVar16 = (uint)psVar1[2];
      psVar2 = psVar1 + 4;
      uVar3 = (uint)*psVar1;
      uVar14 = (uint)psVar1[3];
      uVar12 = (uint)psVar1[1];
      uVar5 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f) & 0xffff;
      uVar6 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) & 0xffff;
      uVar11 = (uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f) & 0xffff;
      uVar9 = (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f) & 0xffff;
      if (uVar6 != 0) {
        iVar8 = iVar8 + 1;
      }
      if (uVar9 != 0) {
        iVar8 = iVar8 + 1;
      }
      if (uVar5 != 0) {
        iVar8 = iVar8 + 1;
      }
      uVar18 = uVar18 + *(int *)(&DAT_000b7d8c + (uVar6 * 0xd + uVar9) * 4) +
                        *(int *)(&DAT_000b7d8c + (uVar5 * 0xd + uVar11) * 4);
      local_58 = local_58 +
                 *(int *)(&DAT_000b8130 + ((uVar16 + 4) * 9 + uVar14 + 4) * 4) +
                 *(int *)(&DAT_000b8130 + ((uVar3 + 4) * 9 + uVar12 + 4) * 4);
      if (uVar11 != 0) {
        iVar8 = iVar8 + 1;
      }
      local_54 = local_54 +
                 *(int *)(&DAT_000b8274 + (uVar9 * 9 + uVar6 * 0x1b + uVar5 * 3) * 4 + uVar11 * 4);
      local_4c = local_4c +
                 (uint)(byte)(&DAT_000b7c68)[uVar9 + uVar6 * 0x11] +
                 (uint)(byte)(&DAT_000b7c68)[uVar11 + uVar5 * 0x11];
      local_50 = local_50 +
                 *(int *)(&DAT_000b8030 + (uVar9 + uVar6 * 8) * 4) +
                 *(int *)(&DAT_000b8030 + (uVar11 + uVar5 * 8) * 4);
      psVar1 = psVar2;
    } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar2);
    iVar10 = iVar8 + ((int)uVar18 >> 0x10);
    local_4c = local_4c + iVar8;
    iVar4 = iVar8 + ((int)local_54 >> 0x10);
    iVar13 = iVar8 + (local_54 & 0xffff);
    iVar15 = (int)local_58 >> 0x10;
    local_58 = local_58 & 0xffff;
    iVar17 = iVar8 + ((int)local_50 >> 0x10);
    iVar7 = iVar8 + (local_50 & 0xffff);
    iVar8 = iVar8 + (uVar18 & 0xffff);
  }
  *(int *)(param_3 + 0xc) = iVar4;
  *(int *)(param_3 + 0x10) = iVar13;
  *(int *)(param_3 + 0x14) = iVar15;
  *(uint *)(param_3 + 0x18) = local_58;
  *(int *)(param_3 + 0x1c) = iVar17;
  *(int *)(param_3 + 0x20) = iVar7;
  *(int *)(param_3 + 0x24) = iVar10;
  *(int *)(param_3 + 0x28) = iVar8;
  *(int *)(param_3 + 0x2c) = local_4c;
  *(undefined4 *)(param_3 + 4) = 0x1fffffff;
  *(undefined4 *)(param_3 + 8) = 0x1fffffff;
  return;
}
