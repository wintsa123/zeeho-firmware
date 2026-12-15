// 功能：实现 rtnl_link_inet6_get_token：查询、读取或获取所需数据；调用 rtnl_link_af_data、nl_addr_build、nl_addr_iszero、nl_addr_put，操作全局量 DAT_00071548，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_inet6_get_token
// 地址：0x337ec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_inet6_get_token(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = rtnl_link_af_data(param_1,&DAT_00071548);
  if (iVar1 == 0) {
    return 0xfffffff3;
  }
  iVar1 = nl_addr_build(10,iVar1 + 0xe0,0x10);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  iVar1 = nl_addr_iszero();
  if (iVar1 == 0) {
    return 0;
  }
  nl_addr_put(*param_2);
  *param_2 = 0;
  return 0xffffffed;
}
