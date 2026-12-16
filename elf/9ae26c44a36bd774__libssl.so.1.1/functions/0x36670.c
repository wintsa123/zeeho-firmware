// 功能：实现 SSL_CTX_set_options：设置、写入或发送数据；读写参数对象字段。
// 名称：SSL_CTX_set_options
// 地址：0x36670
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_options(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | param_2;
  return;
}
