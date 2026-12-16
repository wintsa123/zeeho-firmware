// 功能：实现 debugserver_client_set_ack_mode：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：debugserver_client_set_ack_mode
// 地址：0x2085c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 debugserver_client_set_ack_mode(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 4) = (uint)(param_2 == 0);
  return 0;
}
