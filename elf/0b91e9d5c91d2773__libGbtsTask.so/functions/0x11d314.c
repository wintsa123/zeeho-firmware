// 功能：注册 avdtp_stream_state_callback。
// 名称：register_avdtp_stream_state_callback
// 地址：0x11d314
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011d336) */

void register_avdtp_stream_state_callback(undefined4 param_1)

{
  ap_avdtp_stream_state_callback = param_1;
  return;
}
