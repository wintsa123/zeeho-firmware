// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length、Camellia_set_key、ERR_put_error、EVP_CIPHER_CTX_cipher，使用字符串 "crypto/evp/e_camellia.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0010742c
// 地址：0x10742c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010742c(EVP_CIPHER_CTX *param_1,uchar *param_2,undefined4 param_3,int param_4)

{
  CAMELLIA_KEY *key;
  int iVar1;
  EVP_CIPHER *cipher;
  ulong uVar2;
  code *pcVar3;
  code *pcVar4;
  bool bVar5;

  key = (CAMELLIA_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  iVar1 = EVP_CIPHER_CTX_key_length(param_1);
  iVar1 = Camellia_set_key(param_2,iVar1 << 3,key);
  if (iVar1 < 0) {
    ERR_put_error(6,0x9f,0x9d,"crypto/evp/e_camellia.c",0xdd);
    return 0;
  }
  cipher = EVP_CIPHER_CTX_cipher(param_1);
  uVar2 = EVP_CIPHER_flags(cipher);
  pcVar4 = (code *)(uVar2 & 0xf0007);
  bVar5 = pcVar4 + -1 == (code *)0x1;
  if (pcVar4 + -1 < (code *)0x2) {
    bVar5 = param_4 == 0;
  }
  if (!bVar5) {
    pcVar3 = (code *)0x0;
    key[1].u.rd_key[0] = (uint)(Camellia_encrypt + 1);
    if (pcVar4 == (code *)0x2) {
      pcVar3 = Camellia_cbc_encrypt + 1;
    }
    key[1].u.rd_key[1] = (uint)pcVar3;
    return 1;
  }
  bVar5 = pcVar4 != (code *)0x2;
  if (bVar5) {
    pcVar4 = (code *)0x0;
  }
  key[1].u.rd_key[0] = (uint)(Camellia_decrypt + 1);
  if (!bVar5) {
    pcVar4 = Camellia_cbc_encrypt + 1;
  }
  key[1].u.rd_key[1] = (uint)pcVar4;
  return 1;
}
