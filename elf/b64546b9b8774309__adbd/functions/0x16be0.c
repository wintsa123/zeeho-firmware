// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00016be0
// 地址：0x16be0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00016be0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;

  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  iVar2 = 0;
  pbVar4 = (byte *)(param_1 + 0x24);
  do {
    pbVar3 = pbVar4 + 1;
    iVar2 = iVar2 + (uint)*pbVar4;
    pbVar4 = pbVar3;
  } while (pbVar3 != (byte *)(*(int *)(param_1 + 0x18) + 0x24 + param_1));
  uVar1 = 0;
  if (*(int *)(param_1 + 0x1c) != iVar2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
