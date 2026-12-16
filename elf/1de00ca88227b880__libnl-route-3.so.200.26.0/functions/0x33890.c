// 功能：实现 rtnl_link_inet6_get_addr_gen_mode：查询、读取或获取所需数据；调用 rtnl_link_af_data，操作全局量 DAT_00071548，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_inet6_get_addr_gen_mode
// 地址：0x33890
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_inet6_get_addr_gen_mode(undefined4 param_1,char *param_2)

{
  int iVar1;

  iVar1 = rtnl_link_af_data(param_1,&DAT_00071548);
  if (iVar1 == 0) {
    return 0xfffffff3;
  }
  if (*(char *)(iVar1 + 0xf0) == -1) {
    return 0xfffffff9;
  }
  *param_2 = *(char *)(iVar1 + 0xf0);
  return 0;
}
