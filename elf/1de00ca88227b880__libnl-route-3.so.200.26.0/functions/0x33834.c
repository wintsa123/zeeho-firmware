// 功能：实现 rtnl_link_inet6_set_token：设置、写入或发送数据；调用 nl_addr_get_family、nl_addr_get_len、rtnl_link_af_alloc、nl_addr_get_binary_addr，操作全局量 DAT_00071548，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_inet6_set_token
// 地址：0x33834
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_inet6_set_token(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = nl_addr_get_family(param_2);
  if ((iVar1 != 10) || (iVar1 = nl_addr_get_len(param_2), iVar1 != 0x10)) {
    return 0xfffffff9;
  }
  iVar1 = rtnl_link_af_alloc(param_1,&DAT_00071548);
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  puVar2 = (undefined4 *)nl_addr_get_binary_addr(param_2);
  uVar3 = puVar2[1];
  uVar4 = puVar2[2];
  uVar5 = puVar2[3];
  *(undefined4 *)(iVar1 + 0xe0) = *puVar2;
  *(undefined4 *)(iVar1 + 0xe4) = uVar3;
  *(undefined4 *)(iVar1 + 0xe8) = uVar4;
  *(undefined4 *)(iVar1 + 0xec) = uVar5;
  return 0;
}
