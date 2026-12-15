// 功能：实现 SSL_CTX_check_private_key：检查条件或比较数据并返回判断结果；调用 ERR_put_error、X509_check_private_key，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_CTX_check_private_key
// 地址：0x33c44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_check_private_key(SSL_CTX *ctx)

{
  int iVar1;
  X509 *x509;
  EVP_PKEY *pkey;

  if (ctx != (SSL_CTX *)0x0) {
    x509 = (X509 *)**(undefined4 **)ctx->msg_callback_arg;
    if (x509 != (X509 *)0x0) {
      pkey = (EVP_PKEY *)(*(undefined4 **)ctx->msg_callback_arg)[1];
      if (pkey == (EVP_PKEY *)0x0) {
        ERR_put_error(0x14,0xa8,0xbe,"ssl/ssl_lib.c",0x629);
        return 0;
      }
      iVar1 = X509_check_private_key(x509,pkey);
      return iVar1;
    }
  }
  ERR_put_error(0x14,0xa8,0xb1,"ssl/ssl_lib.c",0x625);
  return 0;
}
