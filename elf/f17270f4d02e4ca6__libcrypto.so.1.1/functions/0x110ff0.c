// 功能：实现 EVP_PKEY_meth_set_keygen：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_keygen
// 地址：0x110ff0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_keygen(EVP_PKEY_METHOD *pmeth,keygen_init *keygen_init,keygen *keygen)

{
  *(keygen_init **)(pmeth + 0x1c) = keygen_init;
  *(keygen **)(pmeth + 0x20) = keygen;
  return;
}
