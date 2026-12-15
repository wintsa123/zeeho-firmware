// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023a6c
// 地址：0x23a6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00023a6c(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_000305a8(param_1[3]);
    FUN_000305a8(param_1[4]);
    FUN_000305a8(param_1);
    return;
  }
  return;
}
