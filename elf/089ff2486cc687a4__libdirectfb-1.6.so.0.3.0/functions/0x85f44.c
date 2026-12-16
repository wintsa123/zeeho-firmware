// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x11c。
// 名称：FUN_00085f44
// 地址：0x85f44
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00085f44(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar5 = *(int *)(param_1 + 0x164);
  iVar3 = *(int *)(param_1 + 0x80);
  iVar8 = *(int *)(param_1 + 0xd8);
  iVar9 = *(int *)(param_1 + 0xdc);
  iVar10 = *(int *)(param_1 + 0xe0);
  iVar6 = *(int *)(param_1 + 0xe4);
  iVar11 = *(int *)(param_1 + 0xe8);
  iVar12 = *(int *)(param_1 + 0xec);
  uVar7 = *(uint *)(param_1 + 0x11c);
  if (iVar5 < 0) {
    iVar4 = iVar3 + -1;
    iVar8 = iVar8 + iVar4;
    iVar9 = iVar9 + iVar4;
    iVar10 = iVar10 + iVar4;
    iVar6 = iVar6 + iVar4;
    iVar11 = iVar11 + iVar4;
    iVar12 = iVar12 + iVar4;
  }
  if (iVar3 != 0) {
    iVar4 = 0;
    do {
      bVar1 = *(byte *)(iVar11 + iVar4);
      bVar2 = *(byte *)(iVar12 + iVar4);
      if (((uint)bVar1 << 8 | (uint)*(byte *)(iVar6 + iVar4) << 0x10 | (uint)bVar2) != uVar7) {
        *(byte *)(iVar8 + iVar4) = *(byte *)(iVar6 + iVar4);
        *(byte *)(iVar9 + iVar4) = bVar1;
        *(byte *)(iVar10 + iVar4) = bVar2;
      }
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + iVar5;
    } while (iVar3 != 0);
  }
  return;
}
