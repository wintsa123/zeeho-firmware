// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ff4c、FUN_00021ddc、FUN_00021c74、FUN_00026440、FUN_00020ff0，包含循环遍历。
// 名称：FUN_000222b8
// 地址：0x222b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000222b8(undefined4 param_1)

{
  int iVar1;

  FUN_0001ff4c();
  FUN_00021ddc(param_1);
  while (iVar1 = FUN_00021c74(param_1), iVar1 != 0) {
    FUN_00026440();
  }
  FUN_00020ff0(param_1);
  return;
}
