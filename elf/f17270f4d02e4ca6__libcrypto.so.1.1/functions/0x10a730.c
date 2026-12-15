// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting、CRYPTO_cbc128_decrypt、CRYPTO_cbc128_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0010a730
// 地址：0x10a730
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010a730(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_34;
  int local_30;

  if (param_4 < 0x40000000) {
    local_34 = param_2;
    local_30 = param_3;
  }
  else {
    uVar4 = param_4;
    do {
      uVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
      iVar3 = EVP_CIPHER_CTX_encrypting(param_1);
      if (iVar3 == 0) {
        CRYPTO_cbc128_decrypt
                  ((param_3 + param_4) - uVar4,(param_2 + param_4) - uVar4,0x40000000,uVar1,uVar2,
                   FUN_0014c74c + 1);
      }
      else {
        CRYPTO_cbc128_encrypt();
      }
      uVar4 = uVar4 + 0xc0000000;
    } while (0x3fffffff < uVar4);
    uVar4 = param_4 + 0xc0000000;
    param_4 = param_4 & 0x3fffffff;
    local_34 = (uVar4 & 0xc0000000) + 0x40000000;
    local_30 = param_3 + local_34;
    local_34 = param_2 + local_34;
  }
  if (param_4 == 0) {
    return 1;
  }
  uVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
  iVar3 = EVP_CIPHER_CTX_encrypting(param_1);
  if (iVar3 == 0) {
    CRYPTO_cbc128_decrypt(local_30,local_34,param_4,uVar1,uVar2,FUN_0014c74c + 1);
    return 1;
  }
  CRYPTO_cbc128_encrypt(local_30,local_34,param_4,uVar1,uVar2,FUN_0014bd58 + 1);
  return 1;
}
