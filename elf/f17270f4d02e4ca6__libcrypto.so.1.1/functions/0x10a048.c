// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting、RC4、MD5_Update、MD5_Final，操作全局量 LAB_0010a0d2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010a048
// 地址：0x10a048
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010a048(undefined4 param_1,uchar *param_2,uchar *param_3,size_t param_4)

{
  RC4_KEY *key;
  int iVar1;
  MD5_CTX *pMVar2;
  size_t len;
  uchar *md;
  uchar auStack_30 [16];

  key = (RC4_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  len = key->data[0x84];
  if (len == 0xffffffff) {
    iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar1 == 0) {
      RC4(key,param_4,param_3,param_2);
      MD5_Update((MD5_CTX *)(key->data + 0x6d),param_2,param_4);
      goto LAB_0010a0d2;
    }
    MD5_Update((MD5_CTX *)(key->data + 0x6d),param_3,param_4);
  }
  else {
    if (len + 0x10 != param_4) {
      return 0;
    }
    iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar1 == 0) {
      pMVar2 = (MD5_CTX *)(key->data + 0x6d);
      RC4(key,len + 0x10,param_3,param_2);
      MD5_Update(pMVar2,param_2,len);
      MD5_Final(auStack_30,pMVar2);
      memcpy(pMVar2,key->data + 0x56,0x5c);
      MD5_Update(pMVar2,auStack_30,0x10);
      MD5_Final(auStack_30,pMVar2);
      iVar1 = CRYPTO_memcmp(param_2 + len,auStack_30,0x10);
      if (iVar1 != 0) {
        return 0;
      }
      goto LAB_0010a0d2;
    }
    pMVar2 = (MD5_CTX *)(key->data + 0x6d);
    MD5_Update(pMVar2,param_3,len);
    if (len != param_4) {
      if (param_3 != param_2) {
        memcpy(param_2,param_3,len);
      }
      md = param_2 + len;
      MD5_Final(md,pMVar2);
      memcpy(pMVar2,key->data + 0x56,0x5c);
      MD5_Update(pMVar2,md,0x10);
      MD5_Final(md,pMVar2);
      RC4(key,param_4,param_2,param_2);
      goto LAB_0010a0d2;
    }
  }
  RC4(key,param_4,param_3,param_2);
LAB_0010a0d2:
  key->data[0x84] = 0xffffffff;
  return 1;
}
