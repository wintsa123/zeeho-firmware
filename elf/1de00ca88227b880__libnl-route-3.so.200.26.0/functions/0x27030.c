// 功能：实现 flnl_request_set_fwmark：设置、写入或发送数据；读写参数对象字段。
// 名称：flnl_request_set_fwmark
// 地址：0x27030
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void flnl_request_set_fwmark(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
