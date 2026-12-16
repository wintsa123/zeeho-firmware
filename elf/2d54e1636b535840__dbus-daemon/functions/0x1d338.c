// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d274、FUN_0001d318，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d338
// 地址：0x1d338
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d338(undefined4 *param_1)

{
  FUN_0001d274(param_1[1],*param_1);
  if (*(int *)(param_1[1] + 0xc) == 0) {
    FUN_0001d318();
    return;
  }
  return;
}
