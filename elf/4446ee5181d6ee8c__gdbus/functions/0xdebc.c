// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_print、g_dbus_connection_signal_unsubscribe，使用字符串 "The name %s does not have an owner "，并访问全局量 DAT_00010338，根据条件分支处理。
// 名称：FUN_0000debc
// 地址：0xdebc
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000debc(undefined4 param_1,undefined4 param_2)

{
  g_print("The name %s does not have an owner\n",param_2);
  if (DAT_00010338 != 0) {
    g_dbus_connection_signal_unsubscribe(param_1,DAT_00010338);
    DAT_00010338 = 0;
  }
  return;
}
