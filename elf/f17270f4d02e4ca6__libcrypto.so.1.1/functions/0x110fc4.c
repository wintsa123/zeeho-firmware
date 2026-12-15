// 功能：实现 EVP_PKEY_CTX_set_data：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_CTX_set_data
// 地址：0x110fc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_CTX_set_data(EVP_PKEY_CTX *ctx,void *data)

{
  *(void **)(ctx + 0x14) = data;
  return;
}
