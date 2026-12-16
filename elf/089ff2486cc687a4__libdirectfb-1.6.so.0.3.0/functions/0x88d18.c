// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x158、0x168。
// 名称：FUN_00088d18
// 地址：0x88d18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00088d18(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;

  iVar9 = *(int *)(param_1 + 0x80);
  iVar7 = *(int *)(param_1 + 0x170);
  iVar8 = *(int *)(param_1 + 0x158);
  iVar12 = *(int *)(param_1 + 0xd8);
  iVar10 = *(int *)(param_1 + 0x168);
  if (iVar9 != 0) {
    iVar5 = 0;
    do {
      iVar3 = iVar8 + (iVar7 >> 0x10) * 8;
      uVar1 = *(ushort *)(iVar3 + 6);
      if ((uVar1 & 0xf000) == 0) {
        uVar2 = *(ushort *)(iVar8 + (iVar7 >> 0x10) * 8);
        uVar13 = (uint)uVar2;
        if ((uVar1 & 0xff00) == 0) {
          uVar6 = (uint)uVar1 << 0x18;
        }
        else {
          uVar6 = 0xff000000;
        }
        uVar4 = (uint)*(ushort *)(iVar3 + 2);
        if ((*(ushort *)(iVar3 + 4) & 0xff00) == 0) {
          uVar11 = (uint)*(ushort *)(iVar3 + 4) << 0x10;
        }
        else {
          uVar11 = 0xff0000;
        }
        bVar14 = (uVar2 & 0xff00) == 0;
        if (bVar14) {
          uVar13 = uVar13 << 8;
        }
        if (!bVar14) {
          uVar13 = 0xff00;
        }
        if ((*(ushort *)(iVar3 + 2) & 0xff00) != 0) {
          uVar4 = 0xff;
        }
        *(uint *)(iVar12 + iVar5 * 4) = uVar6 | uVar11 | uVar13 | uVar4;
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + iVar10;
    } while (iVar5 != iVar9);
  }
  return;
}
