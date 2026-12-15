// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037310，操作全局量 LAB_000374ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_000374b0
// 地址：0x374b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_000374b0(int param_1)

{
  int iVar1;
  uint uVar2;

  do {
    uVar2 = *(uint *)(param_1 + 8);
    if (((int)uVar2 < 0) && (*(int *)(param_1 + 0xc) < 0)) goto LAB_000374ce;
    iVar1 = FUN_00037310(param_1);
  } while (iVar1 != 0);
  uVar2 = *(uint *)(param_1 + 8);
LAB_000374ce:
  return uVar2 >> 0x1f;
}
