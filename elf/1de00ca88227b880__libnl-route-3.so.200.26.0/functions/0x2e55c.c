// 功能：实现 rtnl_link_set_qdisc：设置、写入或发送数据；调用 strncpy，读写参数对象字段。
// 名称：rtnl_link_set_qdisc
// 地址：0x2e55c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_qdisc(int param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x6c),param_2,0x1f);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
