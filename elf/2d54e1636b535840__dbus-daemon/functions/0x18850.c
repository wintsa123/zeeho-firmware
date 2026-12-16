// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000202ec、FUN_00026440、FUN_0001caec、FUN_0001d190、FUN_000305a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018850
// 地址：0x18850
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00018850(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_000202ec(*(undefined4 *)(param_1 + 8));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00026440();
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0001caec();
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0001d190();
  }
  FUN_000305a8(*(undefined4 *)(param_1 + 0x30));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x1c));
  FUN_000305a8(param_1);
  return;
}
