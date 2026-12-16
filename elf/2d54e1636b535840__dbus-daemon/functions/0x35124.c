// 功能：实现 thunk_FUN_000282d0：处理相关业务逻辑；调用 FUN_0002665c、FUN_0002f4dc、_dbus_message_iter_append_check、FUN_00024e5c、FUN_000309b0，使用字符串 "dbus_message_iter_abandon_container"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：thunk_FUN_000282d0
// 地址：0x35124
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void thunk_FUN_000282d0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;

  iVar1 = FUN_0002665c();
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_abandon_container",
                 "_dbus_message_iter_append_check (real)","dbus-message.c",0xb8e);
    return;
  }
  if ((*(byte *)(param_1 + 6) & 0xe0) == 0xe0) {
    iVar1 = FUN_0002665c(param_2);
    if (iVar1 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_iter_abandon_container",
                   "_dbus_message_iter_append_check (real_sub)","dbus-message.c",0xb90);
    }
    else {
      if ((*(byte *)(param_2 + 6) & 0xe0) != 0xe0) {
        FUN_0002f4dc(DAT_00059358,"dbus_message_iter_abandon_container",
                     "real_sub->iter_type == DBUS_MESSAGE_ITER_TYPE_WRITER","dbus-message.c",0xb91);
        return;
      }
      cVar2 = *(char *)(param_1 + 7) + -1;
      *(char *)(param_1 + 7) = cVar2;
      if (cVar2 == '\0') {
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        FUN_00024e5c(param_1 + 8);
        FUN_000309b0(uVar3);
        FUN_000305a8(uVar3);
        return;
      }
    }
  }
  else {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_abandon_container",
                 "real->iter_type == DBUS_MESSAGE_ITER_TYPE_WRITER","dbus-message.c",0xb8f);
  }
  return;
}
