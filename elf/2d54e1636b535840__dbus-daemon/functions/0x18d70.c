// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002353c，使用字符串 "inactive"，并访问全局量 DAT_000592e4，根据条件分支处理。
// 名称：FUN_00018d70
// 地址：0x18d70
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

char * FUN_00018d70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0002353c(param_1,DAT_000592e4,param_3,param_4,param_4);
  iVar2 = FUN_0002353c(param_1,DAT_000592e4);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x1c) == 0)) {
    return "inactive";
  }
  return *(char **)(iVar1 + 0x30);
}
