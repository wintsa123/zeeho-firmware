// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 geteuid、FUN_00030b08、FUN_00030a18、snprintf、FUN_00030b20，使用字符串 "%lu"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031d98
// 地址：0x31d98
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00031d98(int param_1)

{
  __uid_t param3;
  int iVar1;
  char *param0;
  char *pcVar2;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  undefined4 uVar3;

  param3 = geteuid();
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_00030b08(param_1,0x18);
  if (iVar1 == 0) {
    return 0;
  }
  param0 = (char *)FUN_00030a18(param_1,uVar3,0x18);
  snprintf(param0,0x18,"%lu",param3);
  if (*param0 == '\0') {
    iVar1 = 0x18;
    param0 = (char *)0x0;
    uVar3 = extraout_r2;
  }
  else {
    iVar1 = 1 - (int)param0;
    do {
      pcVar2 = param0 + iVar1;
      param0 = param0 + 1;
    } while (*param0 != '\0');
    iVar1 = 0x18 - (int)pcVar2;
    uVar3 = 0;
  }
  FUN_00030b20(param_1,iVar1,uVar3,param0,unaff_r4);
  return 1;
}
