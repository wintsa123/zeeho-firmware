// 功能：内部函数：作为内部辅助例程执行数据处理；调用 clock_getres、FUN_000337c0，操作全局量 DAT_00059860，根据条件分支处理，返回处理结果。
// 名称：FUN_00033b40
// 地址：0x33b40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00033b40(void)

{
  int iVar1;
  timespec tStack_10;

  iVar1 = clock_getres(1,&tStack_10);
  if (iVar1 == 0) {
    DAT_00059860 = 1;
  }
  FUN_000337c0();
  return 1;
}
