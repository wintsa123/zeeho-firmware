// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118、0x11c、0x164。
// 名称：FUN_00086120
// 地址：0x86120
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00086120(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  int iVar15;

  iVar8 = *(int *)(param_1 + 0x80);
  iVar6 = *(int *)(param_1 + 0xe4);
  iVar11 = *(int *)(param_1 + 0xe8);
  iVar15 = *(int *)(param_1 + 0xec);
  pbVar5 = *(byte **)(param_1 + 0xd8);
  pbVar9 = *(byte **)(param_1 + 0xdc);
  pbVar10 = *(byte **)(param_1 + 0xe0);
  uVar3 = *(uint *)(param_1 + 0x118);
  uVar14 = *(uint *)(param_1 + 0x11c);
  if (*(int *)(param_1 + 0x164) < 0) {
    iVar13 = iVar8 + -1;
    pbVar5 = pbVar5 + iVar13;
    pbVar9 = pbVar9 + iVar13;
    pbVar10 = pbVar10 + iVar13;
    iVar6 = iVar6 + iVar13;
    iVar11 = iVar11 + iVar13;
    iVar15 = iVar15 + iVar13;
  }
  if (iVar8 != 0) {
    pbVar12 = (byte *)(iVar11 + -1);
    pbVar4 = (byte *)(iVar15 + -1);
    pbVar7 = (byte *)(iVar6 + -1);
    do {
      pbVar12 = pbVar12 + 1;
      bVar1 = *pbVar12;
      pbVar7 = pbVar7 + 1;
      pbVar4 = pbVar4 + 1;
      bVar2 = *pbVar4;
      if ((((uint)bVar1 << 8 | (uint)*pbVar7 << 0x10 | (uint)bVar2) != uVar14) &&
         (((uint)*pbVar9 << 8 | (uint)*pbVar5 << 0x10 | (uint)*pbVar10) == uVar3)) {
        *pbVar5 = *pbVar7;
        *pbVar9 = bVar1;
        *pbVar10 = bVar2;
      }
      pbVar5 = pbVar5 + 1;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while ((byte *)(iVar8 + -1 + iVar6) != pbVar7);
  }
  return;
}
