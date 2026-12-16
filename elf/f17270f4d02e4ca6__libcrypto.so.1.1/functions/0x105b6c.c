// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags、EVP_CIPHER_CTX_key_length、EVP_CIPHER_CTX_get_cipher_data、FUN_00065cc0，使用字符串 "crypto/evp/e_aria.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00105b6c
// 地址：0x105b6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00105b6c(EVP_CIPHER_CTX *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  EVP_CIPHER *cipher;
  ulong uVar1;
  int iVar2;
  undefined4 uVar3;

  cipher = EVP_CIPHER_CTX_cipher(param_1);
  uVar1 = EVP_CIPHER_flags(cipher);
  if ((param_4 == 0) && ((uVar1 & 0xf0007) - 1 < 2)) {
    iVar2 = EVP_CIPHER_CTX_key_length(param_1);
    uVar3 = EVP_CIPHER_CTX_get_cipher_data(param_1);
    iVar2 = FUN_00065cc0(param_2,iVar2 << 3,uVar3);
  }
  else {
    iVar2 = EVP_CIPHER_CTX_key_length(param_1);
    uVar3 = EVP_CIPHER_CTX_get_cipher_data(param_1);
    iVar2 = FUN_00065298(param_2,iVar2 << 3,uVar3);
  }
  if (iVar2 < 0) {
    ERR_put_error(6,0xb9,0xb0,"crypto/evp/e_aria.c",0x49);
    return 0;
  }
  return 1;
}
