// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f064、FUN_0001d2c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d318
// 地址：0x1d318
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d318(int *param_1)

{
  int iVar1;

  FUN_0002f064(*(undefined4 *)(param_1[1] + 8),param_1[2]);
  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_0001d2c0(param_1);
    return;
  }
  return;
}
