// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000332d8、FUN_00030b08、vsprintf，根据条件分支处理，返回处理结果。
// 名称：FUN_00030c2c
// 地址：0x30c2c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00030c2c(int *param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000332d8(param_2,param_3);
  if ((iVar1 < 0) || (iVar2 = FUN_00030b08(param_1,iVar1), iVar2 == 0)) {
    return 0;
  }
  vsprintf((char *)((param_1[1] - iVar1) + *param_1),param_2,param_3);
  return 1;
}
