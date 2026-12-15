// 功能：实现 rtnl_vlan_set_vlan_id：设置、写入或发送数据；调用 rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_vlan_set_vlan_id
// 地址：0x27f6c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_vlan_set_vlan_id(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (param_2 < 0x1000) {
    *(short *)(iVar1 + 0x18) = (short)param_2;
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 1;
    return 0;
  }
  return 0xfffffff8;
}
