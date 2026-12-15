// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x7fffffff。
// 名称：FUN_00020710
// 地址：0x20710
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020710(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  uVar2 = (uint)*(byte *)(param_1 + 0x19);
  if (uVar2 < 10) {
    *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) + 1;
  }
  else {
    iVar6 = param_1 + 0x98;
    uVar2 = 0xffffffff;
    uVar3 = 0;
    iVar5 = 0x7fffffff;
    do {
      piVar1 = (int *)(iVar6 + 0x10);
      iVar6 = iVar6 + 0x14;
      if (*piVar1 < iVar5) {
        iVar5 = *piVar1;
        uVar2 = uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 10);
  }
  iVar6 = uVar2 * 0x14 + param_1;
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  *(undefined1 *)(iVar6 + 0x9e) = 0;
  iVar5 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(iVar6 + 0x98) = param_2;
  *(undefined4 *)(iVar6 + 0xa0) = uVar4;
  *(undefined2 *)(iVar6 + 0x9c) = param_3;
  *(undefined4 *)(iVar6 + 0xa4) = param_4;
  *(int *)(param_1 + 0x44) = iVar5 + 1;
  *(int *)(iVar6 + 0xa8) = iVar5;
  return;
}
