// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d0e0、FUN_00033984，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d0fc
// 地址：0x2d0fc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d0fc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002d0e0();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00033984();
  }
  *param_1 = uVar2;
  return;
}
