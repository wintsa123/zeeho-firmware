// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022a68，返回处理结果。
// 名称：FUN_0001ab18
// 地址：0x1ab18
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001ab18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00022a68(param_1,0x1a861,0,0,param_4);
  return iVar1 != 0;
}
