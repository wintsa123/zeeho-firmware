// 功能：实现 rtnl_neightbl_change：处理相关业务逻辑；调用 rtnl_neightbl_build_change_request、nl_send_auto_complete、nlmsg_free、nl_wait_for_ack，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_neightbl_change
// 地址：0x420c4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_neightbl_change(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = rtnl_neightbl_build_change_request(param_2,param_3,local_14);
  if (-1 < iVar1) {
    iVar1 = nl_send_auto_complete(param_1,local_14[0]);
    nlmsg_free(local_14[0]);
    if (-1 < iVar1) {
      if (-1 < *(int *)(param_1 + 0x28) << 0x1a) {
        iVar1 = nl_wait_for_ack(param_1);
        return iVar1;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}
