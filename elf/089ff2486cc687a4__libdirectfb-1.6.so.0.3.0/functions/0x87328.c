// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x15c、0x168。
// 名称：FUN_00087328
// 地址：0x87328
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00087328(int param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = *(int *)(param_1 + 0x170);
  iVar3 = **(int **)(param_1 + 0x15c);
  iVar6 = *(int *)(param_1 + 0x168);
  uVar7 = *(uint *)(param_1 + 0x11c);
  puVar1 = *(ushort **)(param_1 + 0x154);
  for (iVar4 = *(int *)(param_1 + 0x80); iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar2 = iVar5 >> 0x10;
    iVar5 = iVar5 + iVar6;
    iVar2 = iVar2 * 3;
    if (uVar7 == ((uint)*(byte *)(iVar3 + iVar2 + 1) << 8 |
                  (uint)*(byte *)(iVar3 + iVar2 + 2) << 0x10 | (uint)*(byte *)(iVar3 + iVar2))) {
      puVar1[3] = 0xf000;
    }
    else {
      puVar1[3] = 0xff;
      puVar1[1] = (ushort)*(byte *)(iVar3 + iVar2 + 2);
      puVar1[2] = (ushort)*(byte *)(iVar3 + iVar2 + 1);
      *puVar1 = (ushort)*(byte *)(iVar3 + iVar2);
    }
    puVar1 = puVar1 + 4;
  }
  return;
}
