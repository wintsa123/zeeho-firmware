// 功能：注册 a2dp_disconnect_reason_callback。
// 名称：register_a2dp_disconnect_reason_callback
// 地址：0x11d2e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011d302) */

void register_a2dp_disconnect_reason_callback(undefined4 param_1)

{
  ap_a2dp_disconnect_reason = param_1;
  return;
}
