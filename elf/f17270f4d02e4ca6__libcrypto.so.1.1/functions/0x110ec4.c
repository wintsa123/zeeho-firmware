// 功能：实现 EVP_PKEY_CTX_hex2ctrl：处理相关业务逻辑；调用 OPENSSL_hexstr2buf、CRYPTO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EVP_PKEY_CTX_hex2ctrl
// 地址：0x110ec4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_PKEY_CTX_hex2ctrl(int *param_1,undefined4 param_2,undefined4 param_3)

{
  void *ptr;
  undefined4 uVar1;
  undefined4 local_1c [2];

  ptr = (void *)OPENSSL_hexstr2buf(param_3,local_1c);
  uVar1 = 0;
  if (ptr != (void *)0x0) {
    uVar1 = (**(code **)(*param_1 + 100))(param_1,param_2,local_1c[0],ptr);
    CRYPTO_free(ptr);
  }
  return uVar1;
}
