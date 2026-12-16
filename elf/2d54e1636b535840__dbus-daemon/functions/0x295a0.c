// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00026e48、FUN_00028d70、strcmp、FUN_00028c1c，使用字符串 "dbus_message_is_signal"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000295a0
// 地址：0x295a0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000295a0(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_is_signal","message != NULL","dbus-message.c",0xe32);
  }
  else if (param_2 == (char *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_is_signal","iface != NULL","dbus-message.c",0xe33);
  }
  else {
    if (param_3 != (char *)0x0) {
      iVar1 = FUN_00026e48();
      if ((((iVar1 == 4) && (pcVar2 = (char *)FUN_00028d70(param_1), pcVar2 != (char *)0x0)) &&
          (iVar1 = strcmp(pcVar2,param_3), iVar1 == 0)) &&
         ((pcVar2 = (char *)FUN_00028c1c(param_1), pcVar2 == (char *)0x0 ||
          (iVar1 = strcmp(pcVar2,param_2), iVar1 == 0)))) {
        return 1;
      }
      return 0;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_message_is_signal","signal_name != NULL","dbus-message.c",0xe34)
    ;
  }
  return 0;
}
