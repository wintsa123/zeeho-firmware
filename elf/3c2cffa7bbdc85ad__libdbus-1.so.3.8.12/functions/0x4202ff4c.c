// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_set_error_const，使用字符串 "org.freedesktop.DBus.Error.NotSupported"，返回处理结果。
// 名称：FUN_4202ff4c
// 地址：0x4202ff4c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202ff4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  dbus_set_error_const
            (param_3,"org.freedesktop.DBus.Error.NotSupported",
             "Using X11 for dbus-daemon autolaunch was disabled at compile time, set your DBUS_SESSION_BUS_ADDRESS instead"
             ,param_4,param_4);
  return 0;
}
