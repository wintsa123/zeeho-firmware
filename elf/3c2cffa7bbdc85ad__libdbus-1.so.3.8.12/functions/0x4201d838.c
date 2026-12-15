// 功能：实现 dbus_error_free：输出日志或调试信息；调用 FUN_4202c04c、dbus_free、dbus_error_init，使用字符串 "dbus_error_free"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_error_free
// 地址：0x4201d838
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_error_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_error_free","error != NULL","dbus-errors.c",0xd7);
    return;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1f)) {
    dbus_free(*param_1);
    dbus_free(param_1[1]);
  }
  dbus_error_init(param_1);
  return;
}
