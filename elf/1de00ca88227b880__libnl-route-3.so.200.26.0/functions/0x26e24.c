// 功能：实现 flnl_lookup：查询、读取或获取所需数据；调用 flnl_lookup_build_request、nl_send_auto_complete、nlmsg_free、nl_cache_pickup_checkdup，根据条件分支处理，返回处理结果。
// 名称：flnl_lookup
// 地址：0x26e24
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int flnl_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;

  iVar1 = flnl_lookup_build_request(param_2,0,&local_14);
  if (-1 < iVar1) {
    iVar1 = nl_send_auto_complete(param_1,local_14);
    nlmsg_free(local_14);
    if (-1 < iVar1) {
      iVar1 = nl_cache_pickup_checkdup(param_1,param_3);
    }
  }
  return iVar1;
}
