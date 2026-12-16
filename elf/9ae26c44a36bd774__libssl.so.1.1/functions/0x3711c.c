// 功能：实现 SSL_CTX_set_client_hello_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0x124、0x128。
// 名称：SSL_CTX_set_client_hello_cb
// 地址：0x3711c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_client_hello_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x124) = param_2;
  *(undefined4 *)(param_1 + 0x128) = param_3;
  return;
}
