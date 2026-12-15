// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_000261d8、FUN_0003bcdc、FUN_00026440，使用字符串 "dbus_message_new"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00026a20
// 地址：0x26a20
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00026a20(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_new","message_type != DBUS_MESSAGE_TYPE_INVALID",
                 "dbus-message.c",0x50d);
    return 0;
  }
  iVar1 = FUN_000261d8();
  if (iVar1 != 0) {
    iVar2 = FUN_0003bcdc(iVar1 + 4,0x6c,param_1,0,0,0,0,0);
    if (iVar2 == 0) {
      FUN_00026440(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
