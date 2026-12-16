// 功能：实现 rtnl_link_set_broadcast：设置、写入或发送数据；调用 nl_addr_put、nl_addr_get，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_set_broadcast
// 地址：0x2e2ec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_broadcast(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x68) != 0) {
    nl_addr_put();
  }
  nl_addr_get(param_2);
  *(undefined4 *)(param_1 + 0x68) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x100;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
