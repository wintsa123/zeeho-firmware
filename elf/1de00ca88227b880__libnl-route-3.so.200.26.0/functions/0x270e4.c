// 功能：实现 flnl_request_set_addr：设置、写入或发送数据；调用 nl_addr_put、nl_addr_get，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：flnl_request_set_addr
// 地址：0x270e4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 flnl_request_set_addr(int param_1,int *param_2)

{
  if (*param_2 != 2) {
    return 0xfffffff5;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    nl_addr_put();
  }
  nl_addr_get(param_2);
  *(int **)(param_1 + 0x28) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return 0;
}
