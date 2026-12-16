// 功能：实现 dbus_pending_call_ref：处理相关业务逻辑；调用 FUN_4202c04c、FUN_4202e95c，使用字符串 "dbus_pending_call_ref"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_pending_call_ref
// 地址：0x420260ec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_pending_call_ref(int param_1)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_ref","pending != NULL","dbus-pending-call.c",0x245)
    ;
  }
  else {
    FUN_4202e95c();
  }
  return param_1;
}
