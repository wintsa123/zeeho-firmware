// 功能：实现 nl_socket_set_local_port：设置、写入或发送数据；调用 FUN_0001deb8，根据条件分支处理，读写参数对象字段。
// 名称：nl_socket_set_local_port
// 地址：0x1e1a0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_set_local_port(int param_1,undefined4 param_2)

{
  if ((int)(*(uint *)(param_1 + 0x28) << 0x1d) < 0) {
    *(undefined4 *)(param_1 + 4) = param_2;
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
    return;
  }
  FUN_0001deb8(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = param_2;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
  return;
}
