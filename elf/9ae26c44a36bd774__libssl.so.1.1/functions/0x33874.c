// 功能：实现 SSL_set0_rbio：设置、写入或发送数据；调用 BIO_free_all，读写参数对象字段。
// 名称：SSL_set0_rbio
// 地址：0x33874
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set0_rbio(int param_1,undefined4 param_2)

{
  BIO_free_all(*(BIO **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
