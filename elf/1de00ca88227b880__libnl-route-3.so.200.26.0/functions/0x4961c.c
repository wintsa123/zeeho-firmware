// 功能：实现 rtnl_route_set_dst：设置、写入或发送数据；调用 nl_addr_put、nl_addr_get，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_route_set_dst
// 地址：0x4961c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_set_dst(int param_1,uint *param_2)

{
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    *(char *)(param_1 + 0x28) = (char)*param_2;
  }
  else if (*param_2 != (uint)*(byte *)(param_1 + 0x28)) {
    return 0xfffffff1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    nl_addr_put();
  }
  nl_addr_get(param_2);
  *(uint **)(param_1 + 0x38) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x81;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return 0;
}
