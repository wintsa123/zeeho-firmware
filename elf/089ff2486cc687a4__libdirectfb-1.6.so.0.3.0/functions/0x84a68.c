// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。
// 名称：FUN_00084a68
// 地址：0x84a68
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00084a68(int param_1)

{
  ushort uVar2;
  int iVar1;
  int iVar3;
  ushort uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;

  iVar7 = *(int *)(param_1 + 0xf4);
  iVar6 = *(int *)(param_1 + 0x170);
  iVar11 = *(int *)(param_1 + 0x168);
  pbVar5 = *(byte **)(param_1 + 0xd8);
  uVar9 = *(uint *)(param_1 + 0x118);
  iVar8 = *(int *)(param_1 + 0x158);
  for (iVar3 = *(int *)(param_1 + 0x80); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar1 = iVar8 + (iVar6 >> 0x10) * 8;
    if (((*(ushort *)(iVar1 + 6) & 0xf000) == 0) &&
       (uVar9 == ((uint)pbVar5[1] << 8 | (uint)pbVar5[2] << 0x10 | (uint)*pbVar5))) {
      bVar10 = 0xff;
      if ((*(ushort *)(iVar1 + 4) & 0xff00) == 0) {
        bVar10 = (byte)*(ushort *)(iVar1 + 4);
      }
      uVar2 = 0xff;
      if ((*(ushort *)(iVar1 + 2) & 0xff00) == 0) {
        uVar2 = *(ushort *)(iVar1 + 2);
      }
      uVar4 = *(ushort *)(iVar8 + (iVar6 >> 0x10) * 8);
      if ((uVar4 & 0xff00) != 0) {
        uVar4 = 0xff;
      }
      *pbVar5 = (byte)uVar4;
      pbVar5[1] = (byte)(uVar4 >> 8) | (byte)uVar2;
      pbVar5[2] = bVar10 | (byte)(uVar2 >> 8);
    }
    pbVar5 = pbVar5 + iVar7 * 3;
    iVar6 = iVar6 + iVar11;
  }
  return;
}
