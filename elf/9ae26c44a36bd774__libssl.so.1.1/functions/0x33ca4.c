// 功能：实现 SSL_check_private_key：检查条件或比较数据并返回判断结果；调用 ERR_put_error、X509_check_private_key，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_check_private_key
// 地址：0x33ca4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_check_private_key(SSL *ctx)

{
  int iVar1;
  X509 *x509;
  EVP_PKEY *pkey;

  if (ctx == (SSL *)0x0) {
    ERR_put_error(0x14,0xa3,0x43,"ssl/ssl_lib.c",0x634);
  }
  else {
    x509 = (X509 *)**(undefined4 **)ctx[2].error;
    if (x509 == (X509 *)0x0) {
      ERR_put_error(0x14,0xa3,0xb1,"ssl/ssl_lib.c",0x638);
    }
    else {
      pkey = (EVP_PKEY *)(*(undefined4 **)ctx[2].error)[1];
      if (pkey != (EVP_PKEY *)0x0) {
        iVar1 = X509_check_private_key(x509,pkey);
        return iVar1;
      }
      ERR_put_error(0x14,0xa3,0xbe,"ssl/ssl_lib.c",0x63c);
    }
  }
  return 0;
}
