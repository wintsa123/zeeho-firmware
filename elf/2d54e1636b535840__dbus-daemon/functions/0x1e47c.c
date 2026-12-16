// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305b0、FUN_00030acc、FUN_000305a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e47c
// 地址：0x1e47c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e47c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_24;

  if (*(int *)(param_1 + 0x2c) <= param_2) {
    iVar6 = param_2 + 1;
    iVar5 = (param_2 + 2) * 4;
    iVar1 = FUN_000305b0(*(undefined4 *)(param_1 + 0x28),iVar5);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x2c) <= iVar6) {
      puVar3 = (undefined4 *)(iVar1 + *(int *)(param_1 + 0x2c) * 4);
      do {
        puVar2 = puVar3 + 1;
        *puVar3 = 0;
        puVar3 = puVar2;
      } while (puVar2 != (undefined4 *)(iVar1 + iVar5));
    }
    *(int *)(param_1 + 0x28) = iVar1;
    iVar1 = FUN_000305b0(*(undefined4 *)(param_1 + 0x24),iVar5);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x2c) <= iVar6) {
      puVar3 = (undefined4 *)(iVar1 + *(int *)(param_1 + 0x2c) * 4);
      do {
        puVar2 = puVar3 + 1;
        *puVar3 = 0;
        puVar3 = puVar2;
      } while (puVar2 != (undefined4 *)(iVar5 + iVar1));
    }
    *(int *)(param_1 + 0x24) = iVar1;
    *(int *)(param_1 + 0x2c) = iVar6;
  }
  uVar4 = *(undefined4 *)(param_3 + 4);
  iVar1 = FUN_00030acc(param_3,&local_24);
  if (iVar1 == 0) {
    return 0;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x40;
  FUN_000305a8(*(undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 4));
  *(undefined4 *)(*(int *)(param_1 + 0x24) + param_2 * 4) = uVar4;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 4) = local_24;
  if (param_4 != 0) {
    *(uint *)(*(int *)(param_1 + 0x24) + param_2 * 4) =
         *(uint *)(*(int *)(param_1 + 0x24) + param_2 * 4) | 0x8000000;
  }
  if (param_5 == 0) {
    return 1;
  }
  *(uint *)(*(int *)(param_1 + 0x24) + param_2 * 4) =
       *(uint *)(*(int *)(param_1 + 0x24) + param_2 * 4) | 0x4000000;
  return 1;
}
