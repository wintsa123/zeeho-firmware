// 功能：实现 rtnl_vlan_get_protocol：查询、读取或获取所需数据；调用 FUN_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_vlan_get_protocol
// 地址：0x27f48
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_vlan_get_protocol(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = FUN_0004bf70();
  if (iVar1 == 0) {
    return 0xfffffff9;
  }
  if (*(int *)(iVar1 + 0x20) << 0x1e < 0) {
    *param_2 = *(undefined2 *)(iVar1 + 0x1a);
    return 0;
  }
  return 0xfffffff2;
}
