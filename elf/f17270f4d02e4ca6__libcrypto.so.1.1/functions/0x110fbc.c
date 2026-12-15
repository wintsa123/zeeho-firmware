// 功能：实现 EVP_PKEY_CTX_set0_keygen_info：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_CTX_set0_keygen_info
// 地址：0x110fbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_CTX_set0_keygen_info(EVP_PKEY_CTX *ctx,int *dat,int datlen)

{
  *(int **)(ctx + 0x20) = dat;
  *(int *)(ctx + 0x24) = datlen;
  return;
}
