// 功能：内部函数：作为内部辅助例程执行数据处理；调用 access，返回处理结果。
// 名称：FUN_000366a4
// 地址：0x366a4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000366a4(char *param_1)

{
  int iVar1;

  iVar1 = access(param_1,0);
  return iVar1 == 0;
}
