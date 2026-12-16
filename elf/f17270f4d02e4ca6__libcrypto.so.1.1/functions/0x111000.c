// 功能：实现 EVP_PKEY_meth_set_verify：检查条件或比较数据并返回判断结果；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_verify
// 地址：0x111000
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_verify(EVP_PKEY_METHOD *pmeth,verify_init *verify_init,verify *verify)

{
  *(verify_init **)(pmeth + 0x2c) = verify_init;
  *(verify **)(pmeth + 0x30) = verify;
  return;
}
