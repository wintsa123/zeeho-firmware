// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting、CRYPTO_cbc128_decrypt、CRYPTO_cbc128_encrypt，根据条件分支处理，返回处理结果。
// 名称：FUN_001070b0
// 地址：0x1070b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001070b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  pcVar5 = *(code **)(iVar1 + 0x11c);
  if (pcVar5 != (code *)0x0) {
    uVar2 = EVP_CIPHER_CTX_iv_noconst();
    uVar3 = EVP_CIPHER_CTX_encrypting(param_1);
    (*pcVar5)(param_3,param_2,param_4,iVar1,uVar2,uVar3);
    return 1;
  }
  iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
  if (iVar4 == 0) {
    uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
    CRYPTO_cbc128_decrypt(param_3,param_2,param_4,iVar1,uVar2,*(undefined4 *)(iVar1 + 0x118));
    return 1;
  }
  uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
  CRYPTO_cbc128_encrypt(param_3,param_2,param_4,iVar1,uVar2,*(undefined4 *)(iVar1 + 0x118));
  return 1;
}
