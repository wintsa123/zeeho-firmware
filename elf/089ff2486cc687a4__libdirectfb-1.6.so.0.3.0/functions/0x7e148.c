// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x11c。
// 名称：FUN_0007e148
// 地址：0x7e148
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007e148(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar3 = *(int *)(param_1 + 0xf4);
  iVar6 = *(int *)(param_1 + 0x170);
  iVar7 = *(int *)(param_1 + 0x168);
  iVar2 = *(int *)(param_1 + 0xe4);
  pbVar1 = *(byte **)(param_1 + 0xd8);
  uVar8 = *(uint *)(param_1 + 0x11c);
  for (iVar5 = *(int *)(param_1 + 0x80); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar4 = iVar6 >> 0x10;
    iVar6 = iVar6 + iVar7;
    iVar4 = iVar4 * 3;
    if (((uint)*(byte *)(iVar2 + iVar4 + 1) << 8 | (*(byte *)(iVar2 + iVar4 + 2) & 3) << 0x10 |
        (uint)*(byte *)(iVar2 + iVar4)) != uVar8) {
      *pbVar1 = *(byte *)(iVar2 + iVar4);
      pbVar1[1] = *(byte *)(iVar2 + iVar4 + 1);
      pbVar1[2] = *(byte *)(iVar2 + iVar4 + 2);
    }
    pbVar1 = pbVar1 + iVar3 * 3;
  }
  return;
}
