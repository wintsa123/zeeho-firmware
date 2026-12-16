// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d1d4，返回处理结果。
// 名称：FUN_0001de9c
// 地址：0x1de9c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001de9c(void)

{
  int iVar1;

  iVar1 = FUN_0001d1d4();
  return iVar1 != 0;
}
