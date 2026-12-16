// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b8130、DAT_000b8030，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00037288
// 地址：0x37288
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00037288(short *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short *local_54;
  int local_4c;

  if (param_2 < 1) {
    local_4c = 0;
    iVar3 = 0;
    iVar8 = 0;
    iVar15 = 0;
    iVar9 = 0;
    uVar12 = 0;
    iVar6 = 0;
  }
  else {
    iVar3 = 0;
    uVar16 = 0;
    local_4c = 0;
    uVar11 = 0;
    uVar12 = 0;
    local_54 = param_1;
    do {
      uVar13 = (uint)local_54[1];
      uVar5 = (uint)local_54[2];
      uVar14 = (uint)local_54[3];
      uVar7 = (uint)*local_54;
      uVar10 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f) & 0xffff;
      uVar2 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f) & 0xffff;
      uVar1 = (uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f) & 0xffff;
      uVar4 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f) & 0xffff;
      if (uVar4 != 0) {
        iVar3 = iVar3 + 1;
      }
      if (uVar10 != 0) {
        iVar3 = iVar3 + 1;
      }
      if (uVar2 != 0) {
        iVar3 = iVar3 + 1;
      }
      uVar12 = uVar12 + *(int *)(&DAT_000b8130 + ((uVar7 + 4) * 9 + uVar13 + 4) * 4) +
                        *(int *)(&DAT_000b8130 + ((uVar5 + 4) * 9 + uVar14 + 4) * 4);
      local_54 = local_54 + 4;
      uVar11 = uVar11 + *(int *)(&DAT_000b8030 + (uVar10 + uVar4 * 8) * 4) +
                        *(int *)(&DAT_000b8030 + (uVar1 + uVar2 * 8) * 4);
      local_4c = local_4c +
                 (uint)(byte)(&DAT_000b7c68)[uVar10 + uVar4 * 0x11] +
                 (uint)(byte)(&DAT_000b7c68)[uVar1 + uVar2 * 0x11];
      if (uVar1 != 0) {
        iVar3 = iVar3 + 1;
      }
      uVar16 = uVar16 + *(int *)(&DAT_000b7d8c + (uVar4 * 0xd + uVar10) * 4) +
                        *(int *)(&DAT_000b7d8c + (uVar2 * 0xd + uVar1) * 4);
    } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != local_54);
    iVar9 = iVar3 + ((int)uVar11 >> 0x10);
    iVar15 = iVar3 + (uVar11 & 0xffff);
    iVar8 = iVar3 + ((int)uVar16 >> 0x10);
    local_4c = local_4c + iVar3;
    iVar6 = (int)uVar12 >> 0x10;
    uVar12 = uVar12 & 0xffff;
    iVar3 = iVar3 + (uVar16 & 0xffff);
  }
  *(int *)(param_3 + 0x14) = iVar6;
  *(uint *)(param_3 + 0x18) = uVar12;
  *(int *)(param_3 + 0x1c) = iVar9;
  *(int *)(param_3 + 0x20) = iVar15;
  *(int *)(param_3 + 0x24) = iVar8;
  *(int *)(param_3 + 0x28) = iVar3;
  *(int *)(param_3 + 0x2c) = local_4c;
  *(undefined4 *)(param_3 + 4) = 0x1fffffff;
  *(undefined4 *)(param_3 + 8) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0xc) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0x10) = 0x1fffffff;
  return;
}
