// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bafc4c
// 地址：0x41bafc4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bafc4c(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar5;
  undefined2 *puVar4;
  int local_20;
  undefined2 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (0 < *(int *)(param_1 + 0x10)) {
    piVar2 = &local_20;
    puVar4 = param_2 + -*(int *)(param_1 + 0x10);
    local_20 = param_1;
    puStack_1c = param_2;
    uStack_18 = param_3;
    uStack_14 = param_4;
    do {
      puVar5 = puVar4 + 1;
      *(undefined2 *)piVar2 = *puVar4;
      piVar2 = (int *)((int)piVar2 + 2);
      puVar4 = puVar5;
    } while (puVar5 != param_2);
    (**(code **)(param_1 + 0x14))(&local_20,param_1,*(undefined4 *)(param_1 + 0x18));
    iVar1 = *(int *)(param_1 + 0x10);
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      puVar5[iVar3 - iVar1] = *(undefined2 *)((int)&local_20 + iVar3 * 2);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}
