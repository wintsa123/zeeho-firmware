// 功能：实现 SSL_use_PrivateKey_ASN1：处理相关业务逻辑；调用 d2i_PrivateKey、ERR_put_error、SSL_use_PrivateKey、EVP_PKEY_free，使用字符串 "ssl/ssl_rsa.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_use_PrivateKey_ASN1
// 地址：0x38ae4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_use_PrivateKey_ASN1(int pk,SSL *ssl,uchar *d,long len)

{
  EVP_PKEY *pkey;
  int iVar1;
  uchar *local_14;

  local_14 = d;
  pkey = d2i_PrivateKey(pk,(EVP_PKEY **)0x0,&local_14,len);
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0x14,0xca,0xd,"ssl/ssl_rsa.c",0x124);
    return 0;
  }
  iVar1 = SSL_use_PrivateKey(ssl,pkey);
  EVP_PKEY_free(pkey);
  return iVar1;
}
