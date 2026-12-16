// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x158、0x118。
// 名称：FUN_00089570
// 地址：0x89570
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00089570(int param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;

  iVar12 = *(int *)(param_1 + 0x170);
  iVar9 = *(int *)(param_1 + 0x158);
  uVar10 = *(uint *)(param_1 + 0x118);
  if (*(int *)(param_1 + 0x80) != 0) {
    iVar3 = *(int *)(param_1 + 0xd8) + 3;
    iVar8 = *(int *)(param_1 + 0x80) * 3 + iVar3;
    iVar1 = iVar12;
    do {
      while( true ) {
        iVar7 = iVar1 >> 0x10;
        iVar1 = iVar1 + iVar12;
        iVar6 = iVar9 + iVar7 * 8;
        if (((uint)*(byte *)(iVar3 + -2) << 8 | (uint)*(byte *)(iVar3 + -1) << 0x10 |
            (uint)*(byte *)(iVar3 + -3)) != uVar10 || (*(ushort *)(iVar6 + 6) & 0xf000) != 0) break;
        uVar11 = *(ushort *)(iVar6 + 4);
        iVar4 = iVar3 + 3;
        uVar2 = *(ushort *)(iVar9 + iVar7 * 8);
        uVar5 = *(ushort *)(iVar6 + 2);
        if ((uVar11 & 0xff00) != 0) {
          uVar11 = 0xff;
        }
        *(char *)(iVar3 + -2) = (char)uVar11;
        if ((uVar2 & 0xff00) != 0) {
          uVar2 = 0xff;
        }
        *(char *)(iVar3 + -3) = (char)uVar2;
        if ((uVar5 & 0xff00) != 0) {
          uVar5 = 0xff;
        }
        *(char *)(iVar3 + -1) = (char)uVar5;
        iVar3 = iVar4;
        if (iVar4 == iVar8) {
          return;
        }
      }
      iVar3 = iVar3 + 3;
    } while (iVar3 != iVar8);
  }
  return;
}
