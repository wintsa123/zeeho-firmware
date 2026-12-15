// 功能：实现 SSL_set_options：设置、写入或发送数据；读写参数对象字段，使用常量 0x4e8。
// 名称：SSL_set_options
// 地址：0x36680
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_options(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x4e8) = *(uint *)(param_1 + 0x4e8) | param_2;
  return;
}
