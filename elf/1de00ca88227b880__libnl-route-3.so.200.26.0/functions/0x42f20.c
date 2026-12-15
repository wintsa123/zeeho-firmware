// 功能：实现 rtnl_route_nh_set_gateway：设置、写入或发送数据；调用 nl_addr_get、nl_addr_put，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_route_nh_set_gateway
// 地址：0x42f20
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_set_gateway(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)(param_1 + 8);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff7;
    uVar1 = 0;
  }
  else {
    uVar3 = nl_addr_get(param_2);
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
    *(int *)(param_1 + 8) = (int)uVar3;
    param_3 = extraout_r2;
  }
  if (iVar2 == 0) {
    return;
  }
  nl_addr_put(iVar2,uVar1,param_3,param_4);
  return;
}
