// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10100000。
// 名称：FUN_00017fb8
// 地址：0x17fb8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00017fb8(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar6;
  ushort *puVar5;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort *puVar15;
  undefined2 *local_34;

  iVar7 = *(int *)(param_5 + 0xc);
  iVar11 = *(int *)(param_5 + 0x14);
  iVar12 = *(int *)(param_5 + 0x18);
  iVar13 = *(int *)(param_5 + 0x1c);
  iVar14 = *(int *)(param_5 + 0x20);
  iVar8 = *(int *)(param_5 + 0x10);
  if (0 < param_4) {
    puVar4 = (ushort *)*param_3;
    puVar9 = (undefined2 *)(param_1 + -2);
    local_34 = (undefined2 *)(param_2 + -2);
    puVar5 = puVar4;
    puVar10 = (ushort *)param_3[2];
    puVar15 = (ushort *)param_3[1];
    do {
      puVar6 = puVar5 + 1;
      uVar3 = (*puVar5 & 0xff) << 8 | (uint)(*puVar5 >> 8);
      uVar1 = (*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8);
      uVar2 = (*puVar15 & 0xff) << 8 | (uint)(*puVar15 >> 8);
      puVar9 = puVar9 + 1;
      *puVar9 = (short)((int)(uVar2 * iVar11 + uVar1 * iVar7 + uVar3 * iVar8 + 0x10100000) >> 0xf);
      local_34 = local_34 + 1;
      *local_34 = (short)((int)(uVar2 * iVar14 + uVar1 * iVar12 + uVar3 * iVar13 + 0x10100000) >>
                         0xf);
      puVar5 = puVar6;
      puVar10 = puVar10 + 1;
      puVar15 = puVar15 + 1;
    } while (puVar6 != puVar4 + param_4);
  }
  return;
}
