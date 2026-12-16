// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_num、EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting、CRYPTO_cfb128_8_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00105e8c
// 地址：0x105e8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00105e8c(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_2c [2];

  if (param_4 < 0x40000000) {
    if (param_4 != 0) {
      local_2c[0] = EVP_CIPHER_CTX_num();
      uVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
      uVar3 = EVP_CIPHER_CTX_encrypting(param_1);
      CRYPTO_cfb128_8_encrypt(param_3,param_2,param_4,uVar1,uVar2,local_2c,uVar3,FUN_00064c68 + 1);
      EVP_CIPHER_CTX_set_num(param_1,local_2c[0]);
    }
    return 1;
  }
  uVar4 = 0x40000000;
  do {
    param_4 = param_4 - uVar4;
    local_2c[0] = EVP_CIPHER_CTX_num(param_1);
    uVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
    uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
    uVar3 = EVP_CIPHER_CTX_encrypting(param_1);
    iVar5 = param_2 + uVar4;
    CRYPTO_cfb128_8_encrypt(param_3,param_2,uVar4,uVar1,uVar2,local_2c,uVar3,FUN_00064c68 + 1);
    param_3 = param_3 + uVar4;
    if (param_4 <= uVar4) {
      uVar4 = param_4;
    }
    EVP_CIPHER_CTX_set_num(param_1,local_2c[0]);
    param_2 = iVar5;
  } while (param_4 != 0 && uVar4 <= param_4);
  return 1;
}
