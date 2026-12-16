// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags、IDEA_set_encrypt_key、EVP_CIPHER_CTX_get_cipher_data、IDEA_set_decrypt_key，根据条件分支处理，返回处理结果。
// 名称：FUN_00109958
// 地址：0x109958
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00109958(EVP_CIPHER_CTX *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  EVP_CIPHER *pEVar2;
  ulong uVar3;
  undefined1 auStack_e8 [216];

  if (param_4 == 0) {
    pEVar2 = EVP_CIPHER_CTX_cipher(param_1);
    uVar3 = EVP_CIPHER_flags(pEVar2);
    if ((uVar3 & 0xf0007) != 4) {
      pEVar2 = EVP_CIPHER_CTX_cipher(param_1);
      uVar3 = EVP_CIPHER_flags(pEVar2);
      if ((uVar3 & 0xf0007) != 3) {
        IDEA_set_encrypt_key(param_2,auStack_e8);
        uVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
        IDEA_set_decrypt_key(auStack_e8,uVar1);
        OPENSSL_cleanse(auStack_e8,0xd8);
        return 1;
      }
    }
  }
  uVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  IDEA_set_encrypt_key(param_2,uVar1);
  return 1;
}
