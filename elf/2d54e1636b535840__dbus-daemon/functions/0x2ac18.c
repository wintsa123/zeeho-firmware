// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00031dec，使用字符串 "dbus_pending_call_ref"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002ac18
// 地址：0x2ac18
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002ac18(int param_1)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_ref","pending != NULL","dbus-pending-call.c",0x245)
    ;
  }
  else {
    FUN_00031dec();
  }
  return param_1;
}
