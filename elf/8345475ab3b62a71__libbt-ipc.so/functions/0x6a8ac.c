// 功能：将调用转交给 sdp_create_rfcomm_service。
// 名称：lib_hfp_hf_register_service
// 地址：0x6a8ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_hfp_hf_register_service
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5)

{
  sdp_create_rfcomm_service(param_1,param_2,param_4,param_5);
  return;
}
