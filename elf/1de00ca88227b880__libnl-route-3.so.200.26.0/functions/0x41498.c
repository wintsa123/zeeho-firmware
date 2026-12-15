// 功能：实现 rtnl_neigh_set_dst：设置、写入或发送数据；调用 nl_addr_put、nl_addr_get，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_neigh_set_dst
// 地址：0x41498
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_neigh_set_dst(int param_1,int *param_2)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
    iVar1 = *param_2;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x40;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(int *)(param_1 + 0x28) = iVar1;
  }
  else if (*param_2 != *(int *)(param_1 + 0x28)) {
    return 0xfffffff1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    nl_addr_put();
  }
  nl_addr_get(param_2);
  *(int **)(param_1 + 0x38) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 8;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return 0;
}
