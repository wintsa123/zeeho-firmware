// 功能：实现 rtnl_route_build_del_request：处理相关业务逻辑；调用 nlmsg_alloc_simple、rtnl_route_build_msg、nlmsg_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_route_build_del_request
// 地址：0x484b8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_route_build_del_request(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = nlmsg_alloc_simple(0x19);
  if (iVar1 == 0) {
    iVar1 = -5;
  }
  else {
    iVar2 = rtnl_route_build_msg(iVar1,param_1);
    if (iVar2 < 0) {
      nlmsg_free(iVar1);
      return iVar2;
    }
    *param_3 = iVar1;
    iVar1 = 0;
  }
  return iVar1;
}
