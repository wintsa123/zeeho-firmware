// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013d88，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014064
// 地址：0x14064
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00014064(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_00013d88();
    return;
  }
  return;
}
