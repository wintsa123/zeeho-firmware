// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118。
// 名称：FUN_00085b34
// 地址：0x85b34
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00085b34(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;

  iVar5 = *(int *)(param_1 + 0x80);
  iVar3 = *(int *)(param_1 + 0xd8);
  uVar6 = *(uint *)(param_1 + 0x118);
  uVar7 = *(undefined4 *)(param_1 + 0xf0);
  if (iVar5 != 0) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0xdc) + -1);
    pbVar4 = (byte *)(iVar3 + -1);
    pbVar2 = (byte *)(*(int *)(param_1 + 0xe0) + -1);
    do {
      pbVar1 = pbVar1 + 1;
      pbVar4 = pbVar4 + 1;
      pbVar2 = pbVar2 + 1;
      if (((uint)*pbVar1 << 8 | (uint)*pbVar4 << 0x10 | (uint)*pbVar2) == uVar6) {
        *pbVar4 = (byte)((uint)uVar7 >> 0x10);
        *pbVar1 = (byte)((uint)uVar7 >> 8);
        *pbVar2 = (byte)uVar7;
      }
    } while ((byte *)(iVar5 + iVar3 + -1) != pbVar4);
  }
  return;
}
