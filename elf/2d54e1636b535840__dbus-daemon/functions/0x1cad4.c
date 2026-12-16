// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c，根据条件分支处理。
// 名称：FUN_0001cad4
// 地址：0x1cad4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001cad4(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0003059c(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
  }
  return;
}
