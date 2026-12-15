// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b8130、DAT_000b8274，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036e8c
// 地址：0x36e8c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00036e8c(short *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  short *psVar16;
  uint uVar17;
  int iVar18;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  int local_58;

  if (param_2 < 1) {
    local_58 = 0;
    iVar10 = 0;
    iVar12 = 0;
    iVar14 = 0;
    iVar3 = 0;
    local_68 = 0;
    iVar1 = 0;
    iVar18 = 0;
    iVar13 = 0;
    local_6c = 0;
    iVar7 = 0;
  }
  else {
    iVar14 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_68 = 0;
    local_64 = 0;
    local_6c = 0;
    psVar15 = param_1;
    do {
      uVar2 = (uint)psVar15[2];
      psVar16 = psVar15 + 4;
      uVar11 = (uint)*psVar15;
      uVar17 = (uint)psVar15[1];
      uVar9 = (uint)psVar15[3];
      uVar5 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f) & 0xffff;
      uVar4 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f) & 0xffff;
      uVar6 = (uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f) & 0xffff;
      uVar8 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff;
      if (uVar4 != 0) {
        iVar14 = iVar14 + 1;
      }
      if (uVar6 != 0) {
        iVar14 = iVar14 + 1;
      }
      if (uVar5 != 0) {
        iVar14 = iVar14 + 1;
      }
      if (uVar8 != 0) {
        iVar14 = iVar14 + 1;
      }
      local_68 = local_68 +
                 *(int *)(&DAT_000b8130 + ((uVar11 + 4) * 9 + uVar17 + 4) * 4) +
                 *(int *)(&DAT_000b8130 + ((uVar2 + 4) * 9 + uVar9 + 4) * 4);
      local_64 = local_64 +
                 *(int *)(&DAT_000b8274 + (uVar4 * 0x1b + uVar5 * 3 + uVar6 * 9) * 4 + uVar8 * 4);
      local_58 = local_58 +
                 (uint)(byte)(&DAT_000b7c68)[uVar6 + uVar4 * 0x11] +
                 (uint)(byte)(&DAT_000b7c68)[uVar8 + uVar5 * 0x11];
      local_6c = local_6c +
                 *(int *)(&DAT_000b83b8 +
                         ((uVar2 + 1) * 3 + uVar11 * 0x1b + (uVar17 + 1) * 9 + uVar9 + 0x1c) * 4);
      local_60 = local_60 +
                 *(int *)(&DAT_000b8030 + (uVar6 + uVar4 * 8) * 4) +
                 *(int *)(&DAT_000b8030 + (uVar8 + uVar5 * 8) * 4);
      local_5c = local_5c +
                 *(int *)(&DAT_000b7d8c + (uVar4 * 0xd + uVar6) * 4) +
                 *(int *)(&DAT_000b7d8c + (uVar5 * 0xd + uVar8) * 4);
      psVar15 = psVar16;
    } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar16);
    iVar7 = (int)local_6c >> 0x10;
    local_6c = local_6c & 0xffff;
    local_58 = local_58 + iVar14;
    iVar12 = iVar14 + ((int)local_5c >> 0x10);
    iVar10 = iVar14 + (local_5c & 0xffff);
    iVar13 = iVar14 + ((int)local_64 >> 0x10);
    iVar18 = iVar14 + (local_64 & 0xffff);
    iVar1 = (int)local_68 >> 0x10;
    local_68 = local_68 & 0xffff;
    iVar3 = iVar14 + ((int)local_60 >> 0x10);
    iVar14 = iVar14 + (local_60 & 0xffff);
  }
  *(int *)(param_3 + 4) = iVar7;
  *(uint *)(param_3 + 8) = local_6c;
  *(int *)(param_3 + 0xc) = iVar13;
  *(int *)(param_3 + 0x10) = iVar18;
  *(int *)(param_3 + 0x14) = iVar1;
  *(uint *)(param_3 + 0x18) = local_68;
  *(int *)(param_3 + 0x1c) = iVar3;
  *(int *)(param_3 + 0x20) = iVar14;
  *(int *)(param_3 + 0x24) = iVar12;
  *(int *)(param_3 + 0x28) = iVar10;
  *(int *)(param_3 + 0x2c) = local_58;
  return;
}
