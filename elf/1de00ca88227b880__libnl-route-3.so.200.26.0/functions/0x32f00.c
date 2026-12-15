// 功能：实现 rtnl_link_inet_get_conf：查询、读取或获取所需数据；调用 rtnl_link_af_data，操作全局量 DAT_000714c4，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_inet_get_conf
// 地址：0x32f00
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_inet_get_conf(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  if (0x1f < param_2 - 1U) {
    return 0xfffffff8;
  }
  iVar1 = rtnl_link_af_data(param_1,&DAT_000714c4);
  if (iVar1 == 0) {
    return 0xfffffff3;
  }
  if (*(char *)(iVar1 + (param_2 - 1U)) == '\0') {
    return 0xfffffff9;
  }
  *param_3 = *(undefined4 *)(iVar1 + (param_2 + 7) * 4);
  return 0;
}
