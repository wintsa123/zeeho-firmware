// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_0002353c、FUN_0001caec、FUN_000150b4，操作全局量 DAT_000592e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001925c
// 地址：0x1925c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001925c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = FUN_0002fb48(param_1 + 4);
  while( true ) {
    if (iVar1 == 0) {
      return 1;
    }
    uVar4 = *(undefined4 *)(iVar1 + 8);
    iVar2 = FUN_0002353c(uVar4,DAT_000592e4);
    FUN_0001caec(*(undefined4 *)(iVar2 + 0x2c));
    iVar3 = FUN_000150b4(*(undefined4 *)(param_1 + 0x14),uVar4,param_2);
    *(int *)(iVar2 + 0x2c) = iVar3;
    if (iVar3 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == *(int *)(param_1 + 4)) {
      return 1;
    }
  }
  return 0;
}
