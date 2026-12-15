// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_addr_clone、rtnl_route_nh_clone、rtnl_route_add_nexthop，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000498a0
// 地址：0x498a0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000498a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_2 + 0x38) != 0) {
    iVar1 = nl_addr_clone();
    *(int *)(param_1 + 0x38) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    iVar1 = nl_addr_clone();
    *(int *)(param_1 + 0x3c) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  if (*(int *)(param_2 + 0x98) != 0) {
    iVar1 = nl_addr_clone();
    *(int *)(param_1 + 0x98) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  *(int *)(param_1 + 0x9c) = param_1 + 0x9c;
  piVar2 = *(int **)(param_2 + 0x9c);
  *(int *)(param_1 + 0xa0) = param_1 + 0x9c;
  *(undefined4 *)(param_1 + 0x94) = 0;
  while( true ) {
    if ((int *)(param_2 + 0x9c) == piVar2) {
      return 0;
    }
    iVar1 = rtnl_route_nh_clone(piVar2 + -4);
    if (iVar1 == 0) break;
    rtnl_route_add_nexthop(param_1);
    piVar2 = (int *)*piVar2;
  }
  return 0xfffffffb;
}
