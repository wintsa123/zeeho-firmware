// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_000311a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003802c
// 地址：0x3802c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003802c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_0002fb48(param_1 + 0x10);
  iVar2 = FUN_0002fb48(param_1 + 0x14);
  if (iVar1 != 0) {
    do {
      iVar3 = FUN_000311a8(*(undefined4 *)(iVar1 + 8),param_2);
      if (iVar3 != 0) {
        return **(undefined4 **)(iVar2 + 8);
      }
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == *(int *)(param_1 + 0x10)) {
        return 0;
      }
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == *(int *)(param_1 + 0x14)) {
        iVar2 = 0;
      }
    } while (iVar1 != 0);
  }
  return 0;
}
