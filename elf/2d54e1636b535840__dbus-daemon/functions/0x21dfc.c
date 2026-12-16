// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_00031e24、FUN_00021db4、FUN_0001f900，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021dfc
// 地址：0x21dfc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00021dfc(int param_1)

{
  int iVar1;

  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  iVar1 = FUN_00031e24(param_1);
  if (iVar1 == 1) {
    FUN_00021db4(param_1);
    return;
  }
  FUN_0001f900();
  return;
}
