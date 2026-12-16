// 功能：将调用转交给 sdp_uint32_r。
// 名称：store_service_record_handle
// 地址：0x258904
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00258928) */

void store_service_record_handle(undefined4 param_1)

{
  sdp_uint32_r(param_1,0);
  return;
}
