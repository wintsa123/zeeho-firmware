// 功能：实现 hfp_regiter_subscriber_number_info：处理相关业务逻辑；调用 block。
// 名称：hfp_regiter_subscriber_number_info
// 地址：0x124b00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00124b22) */

void hfp_regiter_subscriber_number_info(undefined4 param_1)

{
  ap_send_hf_subscriber_number_info = param_1;
  return;
}
