// 功能：实现 SSL_CTX_set_recv_max_early_data：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x220，返回处理结果。
// 名称：SSL_CTX_set_recv_max_early_data
// 地址：0x37adc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_set_recv_max_early_data(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x220) = param_2;
  return 1;
}
