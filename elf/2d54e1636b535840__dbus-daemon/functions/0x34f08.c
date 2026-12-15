// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、FUN_00034e20。
// 名称：FUN_00034f08
// 地址：0x34f08
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00034f08(void)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  piVar1 = __errno_location();
  FUN_00034e20(*piVar1,extraout_r1,extraout_r2,in_r3);
  return;
}
