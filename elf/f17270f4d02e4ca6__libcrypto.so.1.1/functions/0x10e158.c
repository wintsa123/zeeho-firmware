// 功能：实现 EVP_PKEY_encrypt_old：转换、编码或序列化数据；调用 EVP_PKEY_id、EVP_PKEY_get0_RSA、RSA_public_encrypt、ERR_put_error，使用字符串 "crypto/evp/p_enc.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_encrypt_old
// 地址：0x10e158
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_encrypt_old(uchar *enc_key,uchar *key,int key_len,EVP_PKEY *pub_key)

{
  int iVar1;
  RSA *rsa;

  iVar1 = EVP_PKEY_id(pub_key);
  if (iVar1 == 6) {
    rsa = (RSA *)EVP_PKEY_get0_RSA(pub_key);
    iVar1 = RSA_public_encrypt(key_len,key,enc_key,rsa,1);
    return iVar1;
  }
  ERR_put_error(6,0x98,0x6a,"crypto/evp/p_enc.c",0x19);
  return 0;
}
