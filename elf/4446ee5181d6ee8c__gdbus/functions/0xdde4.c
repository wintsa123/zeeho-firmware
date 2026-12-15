// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_print、g_assertion_message_expr、g_dbus_connection_signal_subscribe，使用字符串 "The name %s is owned by %s "，并访问全局量 DAT_00010338，根据条件分支处理。
// 名称：FUN_0000dde4
// 地址：0xdde4
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000dde4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  g_print("The name %s is owned by %s\n",param_2,param_3);
  if (DAT_00010338 != 0) {
    g_assertion_message_expr
              ("GLib-GIO","gdbus-tool.c",0x69c,"monitor_on_name_appeared","monitor_filter_id == 0");
  }
  DAT_00010338 = g_dbus_connection_signal_subscribe
                           (param_1,param_3,0,0,DAT_00010334,0,0,FUN_0000dd88,0,0,param_4);
  return;
}
