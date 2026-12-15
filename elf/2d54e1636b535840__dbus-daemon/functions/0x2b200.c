// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0002d0e8、FUN_000305a8，根据条件分支处理，返回处理结果。
// 名称：FUN_0002b200
// 地址：0x2b200
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002b200(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0003059c(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    FUN_0002d0e8(puVar1 + 8);
    if (puVar1[8] == 0) {
      FUN_000305a8(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
