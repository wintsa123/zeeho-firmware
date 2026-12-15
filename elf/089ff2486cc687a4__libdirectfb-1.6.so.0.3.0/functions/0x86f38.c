// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x15c、0x160。
// 名称：FUN_00086f38
// 地址：0x86f38
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00086f38(int param_1)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  iVar5 = *(int *)(param_1 + 0x170);
  iVar7 = **(int **)(param_1 + 0x15c);
  iVar9 = *(int *)(*(int *)(param_1 + 0x160) + 0xb0);
  iVar6 = *(int *)(param_1 + 0x168);
  uVar8 = *(uint *)(param_1 + 0x11c);
  puVar2 = *(ushort **)(param_1 + 0x154);
  for (iVar4 = *(int *)(param_1 + 0x80); iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar3 = iVar5 >> 0x10;
    iVar5 = iVar5 + iVar6;
    bVar1 = *(byte *)(iVar7 + iVar3);
    iVar3 = iVar9 + (bVar1 & 0xf) * 4;
    if ((bVar1 & 0xf) == uVar8) {
      puVar2[3] = 0xf000;
    }
    else {
      puVar2[3] = bVar1 & 0xfff0 | (ushort)(bVar1 >> 4);
      puVar2[2] = (ushort)*(byte *)(iVar3 + 1);
      puVar2[1] = (ushort)*(byte *)(iVar3 + 2);
      *puVar2 = (ushort)*(byte *)(iVar3 + 3);
    }
    puVar2 = puVar2 + 4;
  }
  return;
}
