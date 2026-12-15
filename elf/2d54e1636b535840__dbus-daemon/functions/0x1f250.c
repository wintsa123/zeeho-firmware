// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000223bc、FUN_00035630，包含循环遍历，返回处理结果。
// 名称：FUN_0001f250
// 地址：0x1f250
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001f250(undefined4 param_1)

{
  int iVar1;

  while (iVar1 = FUN_000223bc(param_1), iVar1 == 2) {
    FUN_00035630();
  }
  return iVar1 == 0;
}
