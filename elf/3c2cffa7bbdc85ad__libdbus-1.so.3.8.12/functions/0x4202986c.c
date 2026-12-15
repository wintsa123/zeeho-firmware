// 功能：实现 dbus_validate_utf8：检查条件或比较数据并返回判断结果；调用 FUN_4202c04c、FUN_4202d504、FUN_4202dff4、dbus_set_error，使用字符串 "dbus_validate_utf8"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_validate_utf8
// 地址：0x4202986c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_validate_utf8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_validate_utf8","alleged_utf8 != NULL","dbus-syntax.c",0x126);
    return 0;
  }
  FUN_4202d504(auStack_20);
  iVar1 = FUN_4202dff4(auStack_20,0,local_1c);
  if (iVar1 == 0) {
    dbus_set_error(param_2,"org.freedesktop.DBus.Error.InvalidArgs","String was not valid UTF-8");
    return 0;
  }
  return 1;
}
