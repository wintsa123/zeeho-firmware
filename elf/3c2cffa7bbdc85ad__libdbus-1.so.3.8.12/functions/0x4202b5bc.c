// 功能：实现 dbus_watch_set_data：设置、写入或发送数据；调用 FUN_4202c04c，使用字符串 "dbus_watch_set_data"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_watch_set_data
// 地址：0x4202b5bc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_watch_set_data(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_watch_set_data","watch != NULL","dbus-watch.c",0x286);
  }
  else {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x18));
    }
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_3;
  }
  return;
}
