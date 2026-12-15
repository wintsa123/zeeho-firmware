// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118、0x170、0x158。
// 名称：FUN_00089444
// 地址：0x89444
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00089444(int param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  uVar4 = *(uint *)(param_1 + 0x118);
  iVar8 = *(int *)(param_1 + 0x80);
  iVar9 = *(int *)(param_1 + 0x170);
  iVar7 = *(int *)(param_1 + 0x158);
  iVar10 = *(int *)(param_1 + 0xd8);
  iVar11 = *(int *)(param_1 + 0xdc);
  iVar12 = *(int *)(param_1 + 0xe0);
  if (iVar8 != 0) {
    iVar5 = 0;
    iVar2 = iVar9;
    do {
      iVar6 = iVar2 >> 0x10;
      iVar2 = iVar2 + iVar9;
      iVar1 = iVar7 + iVar6 * 8;
      if (((*(ushort *)(iVar1 + 6) & 0xf000) == 0) &&
         (((uint)*(byte *)(iVar11 + iVar5) << 8 | (uint)*(byte *)(iVar10 + iVar5) << 0x10 |
          (uint)*(byte *)(iVar12 + iVar5)) == uVar4)) {
        uVar3 = *(ushort *)(iVar1 + 4);
        if ((uVar3 & 0xff00) != 0) {
          uVar3 = 0xff;
        }
        *(char *)(iVar10 + iVar5) = (char)uVar3;
        uVar3 = *(ushort *)(iVar7 + iVar6 * 8);
        if ((uVar3 & 0xff00) != 0) {
          uVar3 = 0xff;
        }
        *(char *)(iVar11 + iVar5) = (char)uVar3;
        uVar3 = *(ushort *)(iVar1 + 2);
        if ((uVar3 & 0xff00) != 0) {
          uVar3 = 0xff;
        }
        *(char *)(iVar12 + iVar5) = (char)uVar3;
      }
      iVar5 = iVar5 + 1;
    } while (iVar8 != iVar5);
  }
  return;
}
