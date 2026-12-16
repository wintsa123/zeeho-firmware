// 功能：注册 pbap_state_callback。
// 名称：register_pbap_state_callback
// 地址：0x13784c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013786e) */

void register_pbap_state_callback(undefined4 param_1)

{
  ap_pbap_callback = param_1;
  return;
}
