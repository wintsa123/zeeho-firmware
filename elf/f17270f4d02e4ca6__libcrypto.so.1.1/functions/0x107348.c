// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_num、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting、CRYPTO_cfb128_8_encrypt，返回处理结果。
// 名称：FUN_00107348
// 地址：0x107348
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00107348(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_24;

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  local_24 = EVP_CIPHER_CTX_num(param_1);
  uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
  uVar3 = EVP_CIPHER_CTX_encrypting(param_1);
  CRYPTO_cfb128_8_encrypt
            (param_3,param_2,param_4,iVar1,uVar2,&local_24,uVar3,*(undefined4 *)(iVar1 + 0x118));
  EVP_CIPHER_CTX_set_num(param_1,local_24);
  return 1;
}
