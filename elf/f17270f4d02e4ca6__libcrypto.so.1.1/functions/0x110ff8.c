// 功能：实现 EVP_PKEY_meth_set_sign：转换、编码或序列化数据；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_sign
// 地址：0x110ff8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_sign(EVP_PKEY_METHOD *pmeth,sign_init *sign_init,sign *sign)

{
  *(sign_init **)(pmeth + 0x24) = sign_init;
  *(sign **)(pmeth + 0x28) = sign;
  return;
}
