// 功能：实现 dbus_message_iter_abandon_container：输出日志或调试信息；调用 FUN_420216b8、FUN_4202c04c、_dbus_message_iter_append_check、FUN_4201feb8、FUN_4202d520，使用字符串 "dbus_message_iter_abandon_container"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_iter_abandon_container
// 地址：0x4202332c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_iter_abandon_container(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;

  iVar1 = FUN_420216b8();
  if (iVar1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_abandon_container",
                 "_dbus_message_iter_append_check (real)","dbus-message.c",0xb8e);
    return;
  }
  if ((*(byte *)(param_1 + 6) & 0xe0) == 0xe0) {
    iVar1 = FUN_420216b8(param_2);
    if (iVar1 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_iter_abandon_container",
                   "_dbus_message_iter_append_check (real_sub)","dbus-message.c",0xb90);
    }
    else {
      if ((*(byte *)(param_2 + 6) & 0xe0) != 0xe0) {
        FUN_4202c04c(DAT_42049414,"dbus_message_iter_abandon_container",
                     "real_sub->iter_type == DBUS_MESSAGE_ITER_TYPE_WRITER","dbus-message.c",0xb91);
        return;
      }
      cVar2 = *(char *)(param_1 + 7) + -1;
      *(char *)(param_1 + 7) = cVar2;
      if (cVar2 == '\0') {
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        FUN_4201feb8(param_1 + 8);
        FUN_4202d520(uVar3);
        dbus_free(uVar3);
        return;
      }
    }
  }
  else {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_abandon_container",
                 "real->iter_type == DBUS_MESSAGE_ITER_TYPE_WRITER","dbus-message.c",0xb8f);
  }
  return;
}
