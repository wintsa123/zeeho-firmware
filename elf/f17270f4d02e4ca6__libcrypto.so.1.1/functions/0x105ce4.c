// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_num、EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、CRYPTO_ofb128_encrypt、EVP_CIPHER_CTX_set_num，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00105ce4
// 地址：0x105ce4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00105ce4(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_2c [2];

  if (0x3fffffff < param_4) {
    uVar4 = param_4;
    do {
      local_2c[0] = EVP_CIPHER_CTX_num(param_1);
      uVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
      CRYPTO_ofb128_encrypt
                ((param_3 + param_4) - uVar4,(param_2 + param_4) - uVar4,0x40000000,uVar1,uVar2,
                 local_2c,FUN_00064c68 + 1);
      uVar4 = uVar4 + 0xc0000000;
      EVP_CIPHER_CTX_set_num(param_1,local_2c[0]);
    } while (0x3fffffff < uVar4);
    uVar4 = param_4 + 0xc0000000;
    param_4 = param_4 & 0x3fffffff;
    iVar3 = (uVar4 & 0xc0000000) + 0x40000000;
    param_3 = param_3 + iVar3;
    param_2 = param_2 + iVar3;
  }
  if (param_4 == 0) {
    return 1;
  }
  local_2c[0] = EVP_CIPHER_CTX_num(param_1);
  uVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
  CRYPTO_ofb128_encrypt(param_3,param_2,param_4,uVar1,uVar2,local_2c,FUN_00064c68 + 1);
  EVP_CIPHER_CTX_set_num(param_1,local_2c[0]);
  return 1;
}
