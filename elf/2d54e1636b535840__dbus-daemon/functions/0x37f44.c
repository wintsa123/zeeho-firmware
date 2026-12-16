// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024214，使用字符串 "org.freedesktop.DBus.Error.BadAddress"，根据条件分支处理。
// 名称：FUN_00037f44
// 地址：0x37f44
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00037f44(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    FUN_00024214(param_1,"org.freedesktop.DBus.Error.BadAddress",
                 "Could not parse server address: %s");
    return;
  }
  FUN_00024214(param_1,"org.freedesktop.DBus.Error.BadAddress",
               "Server address of type %s was missing argument %s",param_2,param_3);
  return;
}
