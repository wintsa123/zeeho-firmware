// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074e6c、FUN_0007a114，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00075014
// 地址：0x75014
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00075014(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  FUN_00074e6c(param_1,param_3,param_5);
  iVar2 = *(int *)(param_1 + 0x14);
  if ((uint)(*(int *)(param_1 + 0x18) - iVar2) >> 2 != 0) {
    puVar5 = (undefined4 *)(param_2 + -4);
    puVar4 = (undefined4 *)(param_4 + -4);
    uVar3 = 0;
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
      FUN_0007a114(*(undefined4 *)(iVar2 + iVar1),*puVar5,*(undefined4 *)(param_1 + 8),*puVar4,
                   *(undefined4 *)(param_1 + 0x10));
      iVar2 = *(int *)(param_1 + 0x14);
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x18) - iVar2 >> 2));
  }
  return;
}
