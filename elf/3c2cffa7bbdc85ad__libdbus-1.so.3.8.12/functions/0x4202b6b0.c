// 功能：实现 dbus_watch_get_enabled：查询、读取或获取所需数据；调用 FUN_4202c04c，使用字符串 "dbus_watch_get_enabled"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_watch_get_enabled
// 地址：0x4202b6b0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

byte dbus_watch_get_enabled(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_watch_get_enabled","watch != NULL","dbus-watch.c",0x29d);
    bVar1 = 0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x20) & 1;
  }
  return bVar1;
}
