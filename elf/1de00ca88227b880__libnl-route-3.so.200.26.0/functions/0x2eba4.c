// 功能：实现 rtnl_link_set_ns_pid：设置、写入或发送数据；读写参数对象字段，使用常量 0x3c4、0x40000000。
// 名称：rtnl_link_set_ns_pid
// 地址：0x2eba4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_ns_pid(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c4) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x40000000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
