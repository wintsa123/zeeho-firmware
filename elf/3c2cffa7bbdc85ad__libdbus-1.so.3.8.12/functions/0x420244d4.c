// 功能：实现 dbus_message_get_signature：输出日志或调试信息；调用 FUN_4202c04c、FUN_4201ec48，使用字符串 "dbus_message_get_signature"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_get_signature
// 地址：0x420244d4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined * dbus_message_get_signature(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int *local_18;
  int local_14 [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_signature","message != NULL","dbus-message.c",0xddc)
    ;
    puVar2 = (undefined *)0x0;
  }
  else {
    iVar1 = FUN_4201ec48(param_1 + 4,8,&local_18,local_14);
    if (iVar1 != 0) {
      return (undefined *)(*local_18 + local_14[0] + 1);
    }
    puVar2 = &DAT_42035fa4;
  }
  return puVar2;
}
