// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。
// 名称：FUN_00085200
// 地址：0x85200
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00085200(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;

  iVar10 = *(int *)(param_1 + 0xf4);
  iVar9 = *(int *)(param_1 + 0x170);
  iVar11 = *(int *)(param_1 + 0x168);
  pbVar4 = *(byte **)(param_1 + 0xd8);
  uVar12 = *(uint *)(param_1 + 0x118);
  iVar13 = *(int *)(param_1 + 0x158);
  for (iVar8 = *(int *)(param_1 + 0x80); iVar8 != 0; iVar8 = iVar8 + -1) {
    iVar2 = iVar13 + (iVar9 >> 0x10) * 8;
    uVar1 = *(ushort *)(iVar2 + 6);
    if (((uVar1 & 0xf000) == 0) &&
       (uVar7 = (uint)pbVar4[1] << 8 | (pbVar4[2] & 3) << 0x10 | (uint)*pbVar4, uVar7 == uVar12)) {
      bVar14 = (uVar1 & 0xff00) == 0;
      if (bVar14) {
        uVar7 = (uVar1 & 0xfc) << 0x10;
      }
      if (!bVar14) {
        uVar7 = 0xfc0000;
      }
      if ((*(ushort *)(iVar2 + 4) & 0xff00) == 0) {
        uVar5 = (*(ushort *)(iVar2 + 4) & 0xfc) << 10;
      }
      else {
        uVar5 = 0x3f000;
      }
      uVar1 = *(ushort *)(iVar13 + (iVar9 >> 0x10) * 8);
      if ((*(ushort *)(iVar2 + 2) & 0xff00) == 0) {
        uVar3 = (*(ushort *)(iVar2 + 2) & 0xfc) << 4;
      }
      else {
        uVar3 = 0xfc0;
      }
      if ((uVar1 & 0xff00) == 0) {
        uVar6 = (int)(uint)uVar1 >> 2;
      }
      else {
        uVar6 = 0x3f;
      }
      uVar6 = uVar7 | uVar5 | uVar3 | uVar6;
      *pbVar4 = (byte)uVar6;
      pbVar4[1] = (byte)(uVar6 >> 8);
      pbVar4[2] = (byte)((uVar7 | uVar5) >> 0x10);
    }
    pbVar4 = pbVar4 + iVar10 * 3;
    iVar9 = iVar9 + iVar11;
  }
  return;
}
