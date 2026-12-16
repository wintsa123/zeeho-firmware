// 功能：实现 rtnl_addr_set_scope：设置、写入或发送数据；读写参数对象字段。
// 名称：rtnl_addr_set_scope
// 地址：0x28b28
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_addr_set_scope(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2a) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 8;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
