// 功能：实现 rtnl_link_vf_set_spoofchk：设置、写入或发送数据；读写参数对象字段。
// 名称：rtnl_link_vf_set_spoofchk
// 地址：0x3b5b8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vf_set_spoofchk(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x10;
  return;
}
