// 功能：实现 rtnl_link_inet6_set_addr_gen_mode：设置、写入或发送数据；调用 rtnl_link_af_alloc，操作全局量 DAT_00071548，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_inet6_set_addr_gen_mode
// 地址：0x338bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_inet6_set_addr_gen_mode(undefined4 param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = rtnl_link_af_alloc(param_1,&DAT_00071548);
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  *(undefined1 *)(iVar1 + 0xf0) = param_2;
  return 0;
}
