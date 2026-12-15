// 功能：生成 16 位 UUID 的服务搜索模式模板（序列包裹 UUID 元素）。
// 名称：sdp_service_search_pattern_for_uuid16
// 地址：0x61e24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined * sdp_service_search_pattern_for_uuid16(undefined4 param_1)

{
  big_endian_store_16(&DAT_000d7660,3,param_1);
  return &DAT_000d7660;
}
