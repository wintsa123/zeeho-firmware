// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length、AES_set_encrypt_key、CRYPTO_ccm128_init、FUN_00062400，操作全局量 DAT_001dc920、LAB_00062680，根据条件分支处理，返回处理结果。
// 名称：FUN_0010517c
// 地址：0x10517c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010517c(EVP_CIPHER_CTX *param_1,uchar *param_2,void *param_3)

{
  AES_KEY *key;
  int iVar1;
  void *__dest;

  key = (AES_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  if (param_3 != (void *)0x0 || param_2 != (uchar *)0x0) {
    if (param_2 != (uchar *)0x0) {
      if ((DAT_001dc920 & 4) == 0) {
        iVar1 = EVP_CIPHER_CTX_key_length(param_1);
        AES_set_encrypt_key(param_2,iVar1 << 3,key);
        CRYPTO_ccm128_init(key[1].rd_key + 9,key[1].rd_key[6],key[1].rd_key[5],key,AES_encrypt + 1);
        key[1].rd_key[0x15] = 0;
        key[1].rd_key[1] = 1;
      }
      else {
        iVar1 = EVP_CIPHER_CTX_key_length(param_1);
        FUN_00062400(param_2,iVar1 << 3,key);
        CRYPTO_ccm128_init(key[1].rd_key + 9,key[1].rd_key[6],key[1].rd_key[5],key,&LAB_00062680);
        key[1].rd_key[0x15] = 0;
        key[1].rd_key[1] = 1;
      }
    }
    if (param_3 != (void *)0x0) {
      __dest = (void *)EVP_CIPHER_CTX_iv_noconst(param_1);
      memcpy(__dest,param_3,0xf - key[1].rd_key[5]);
      key[1].rd_key[2] = 1;
    }
  }
  return 1;
}
