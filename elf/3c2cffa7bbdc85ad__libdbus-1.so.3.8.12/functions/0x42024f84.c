// 功能：实现 dbus_message_marshal：转换、编码或序列化数据；调用 FUN_4202c04c、FUN_4202d4dc、dbus_message_lock、FUN_4202d858、FUN_4202d5d8，使用字符串 "dbus_message_marshal"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_marshal
// 地址：0x42024f84
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_marshal(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  byte bVar2;
  undefined1 auStack_28 [4];
  undefined4 local_24;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_marshal","msg != NULL","dbus-message.c",0x1278);
  }
  else if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_marshal","marshalled_data_p != NULL","dbus-message.c",
                 0x1279);
  }
  else {
    if (param_3 == (undefined4 *)0x0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_marshal","len_p != NULL","dbus-message.c",0x127a);
      return 0;
    }
    iVar1 = FUN_4202d4dc(auStack_28);
    if (iVar1 != 0) {
      bVar2 = *(byte *)(param_1 + 0x50) & 1;
      if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
        dbus_message_lock(param_1);
        iVar1 = FUN_4202d858(param_1 + 4,bVar2,auStack_28,bVar2);
        if (iVar1 != 0) {
          *param_3 = local_24;
          iVar1 = FUN_4202d858(param_1 + 0x40,bVar2,auStack_28);
          if (iVar1 != 0) {
            *param_3 = local_24;
            iVar1 = FUN_4202d5d8(auStack_28,param_2);
            if (iVar1 != 0) {
              FUN_4202d520(auStack_28);
              *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfe | bVar2;
              return 1;
            }
          }
        }
        FUN_4202d520(auStack_28);
        *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfe;
        return 0;
      }
      iVar1 = FUN_4202d858(param_1 + 4,0,auStack_28);
      if (iVar1 != 0) {
        *param_3 = local_24;
        iVar1 = FUN_4202d858(param_1 + 0x40,0,auStack_28);
        if (iVar1 != 0) {
          *param_3 = local_24;
          iVar1 = FUN_4202d5d8(auStack_28,param_2);
          if (iVar1 != 0) {
            FUN_4202d520(auStack_28);
            return 1;
          }
        }
      }
      FUN_4202d520(auStack_28);
    }
  }
  return 0;
}
