// 功能：实现 dbus_message_has_destination：输出日志或调试信息；调用 FUN_4202c04c、dbus_message_get_destination、strcmp，使用字符串 "dbus_message_has_destination"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_has_destination
// 地址：0x42024750
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_message_has_destination(int param_1,char *param_2)

{
  bool bVar1;
  char *__s1;
  int iVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_has_destination","message != NULL","dbus-message.c",
                 0xe6f);
    bVar1 = false;
  }
  else {
    if (param_2 == (char *)0x0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_has_destination","name != NULL","dbus-message.c",0xe70
                  );
      return false;
    }
    __s1 = (char *)dbus_message_get_destination();
    bVar1 = false;
    if (__s1 != (char *)0x0) {
      iVar2 = strcmp(__s1,param_2);
      bVar1 = iVar2 == 0;
    }
  }
  return bVar1;
}
