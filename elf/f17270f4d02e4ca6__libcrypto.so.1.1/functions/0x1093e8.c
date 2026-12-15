// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting、DES_ede3_cbc_encrypt，根据条件分支处理，返回处理结果。
// 名称：FUN_001093e8
// 地址：0x1093e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001093e8(undefined4 param_1,uchar *param_2,uchar *param_3)

{
  DES_key_schedule *ks1;
  DES_cblock *ivec;
  int enc;
  undefined4 uVar1;
  code *pcVar2;

  ks1 = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data();
  pcVar2 = (code *)ks1[3].ks[0].deslong[0];
  if (pcVar2 == (code *)0x0) {
    ivec = (DES_cblock *)EVP_CIPHER_CTX_iv_noconst(param_1);
    enc = EVP_CIPHER_CTX_encrypting(param_1);
    DES_ede3_cbc_encrypt(param_3,param_2,8,ks1,ks1 + 1,ks1 + 2,ivec,enc);
    return 1;
  }
  uVar1 = EVP_CIPHER_CTX_iv_noconst(param_1);
  (*pcVar2)(param_3,param_2,8,ks1,uVar1);
  return 1;
}
