// 功能：实现 EVP_PKEY_decrypt_old：处理相关业务逻辑；调用 EVP_PKEY_id、EVP_PKEY_get0_RSA、RSA_private_decrypt、ERR_put_error，使用字符串 "crypto/evp/p_dec.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_decrypt_old
// 地址：0x10e10c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_decrypt_old(uchar *dec_key,uchar *enc_key,int enc_key_len,EVP_PKEY *private_key)

{
  int iVar1;
  RSA *rsa;

  iVar1 = EVP_PKEY_id(private_key);
  if (iVar1 == 6) {
    rsa = (RSA *)EVP_PKEY_get0_RSA(private_key);
    iVar1 = RSA_private_decrypt(enc_key_len,enc_key,dec_key,rsa,1);
  }
  else {
    ERR_put_error(6,0x97,0x6a,"crypto/evp/p_dec.c",0x19);
    iVar1 = -1;
  }
  return iVar1;
}
