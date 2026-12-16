// 功能：实现 SSL_use_certificate_ASN1：处理相关业务逻辑；调用 d2i_X509、ERR_put_error、SSL_use_certificate、X509_free，使用字符串 "ssl/ssl_rsa.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_use_certificate_ASN1
// 地址：0x386e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_use_certificate_ASN1(SSL *ssl,uchar *d,int len)

{
  X509 *x;
  int iVar1;
  uchar *local_14 [2];

  local_14[0] = d;
  x = d2i_X509((X509 **)0x0,local_14,len);
  if (x == (X509 *)0x0) {
    ERR_put_error(0x14,199,0xd,"ssl/ssl_rsa.c",0x5b);
    return 0;
  }
  iVar1 = SSL_use_certificate(ssl,x);
  X509_free(x);
  return iVar1;
}
