// 功能：实现 rtnl_link_vf_set_ib_port_guid：设置、写入或发送数据；读写参数对象字段，使用常量 0x1000。
// 名称：rtnl_link_vf_set_ib_port_guid
// 地址：0x3b47c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vf_set_ib_port_guid
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x1000;
  return;
}
