// 功能：实现 rtnl_link_bridge_has_ext_info：检查条件或比较数据并返回判断结果；调用 rtnl_link_is_bridge、rtnl_link_af_data，操作全局量 DAT_000712f4，根据条件分支处理，返回处理结果。
// 名称：rtnl_link_bridge_has_ext_info
// 地址：0x301b0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

byte rtnl_link_bridge_has_ext_info(undefined4 param_1)

{
  int iVar1;

  iVar1 = rtnl_link_is_bridge();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = rtnl_link_af_data(param_1,&DAT_000712f4);
  return *(byte *)(iVar1 + 1) & 1;
}
