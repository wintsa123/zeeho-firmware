// 功能：实现 hfp_regiter_voice_r_state：处理相关业务逻辑；调用 block。
// 名称：hfp_regiter_voice_r_state
// 地址：0x129080
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001290a2) */

void hfp_regiter_voice_r_state(undefined4 param_1)

{
  ap_send_voice_r_state = param_1;
  return;
}
