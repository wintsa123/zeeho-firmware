// 功能：将调用转交给 FUN_000307cc。
// 名称：FUN_00030b20
// 地址：0x30b20
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030b20(int param_1,int param_2)

{
  FUN_000307cc(param_1,*(int *)(param_1 + 4) - param_2);
  return;
}
