// 功能：实现 SSL_CTX_use_RSAPrivateKey_file：处理相关业务逻辑；调用 BIO_s_file、BIO_new、ERR_put_error、BIO_free、BIO_ctrl，使用字符串 "ssl/ssl_rsa.c"，并访问全局量 LAB_00038f26，根据条件分支处理。
// 名称：SSL_CTX_use_RSAPrivateKey_file
// 地址：0x38ee4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_use_RSAPrivateKey_file(SSL_CTX *ctx,char *file,int type)

{
  BIO_METHOD *type_00;
  BIO *bp;
  long lVar1;
  RSA *rsa;
  int iVar2;

  type_00 = BIO_s_file();
  bp = BIO_new(type_00);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x14,0xb3,7,"ssl/ssl_rsa.c",0x1d4);
    BIO_free((BIO *)0x0);
    return 0;
  }
  lVar1 = BIO_ctrl(bp,0x6c,3,file);
  if (lVar1 < 1) {
    ERR_put_error(0x14,0xb3,2,"ssl/ssl_rsa.c",0x1d9);
    BIO_free(bp);
    return 0;
  }
  if (type == 2) {
    rsa = d2i_RSAPrivateKey_bio(bp,(RSA **)0x0);
    iVar2 = 0xd;
  }
  else {
    if (type != 1) {
      ERR_put_error(0x14,0xb3,0x7c,"ssl/ssl_rsa.c",0x1e5);
      goto LAB_00038f26;
    }
    rsa = PEM_read_bio_RSAPrivateKey
                    (bp,(RSA **)0x0,ctx->default_passwd_callback_userdata,ctx->client_cert_cb);
    iVar2 = 9;
  }
  if (rsa != (RSA *)0x0) {
    iVar2 = SSL_CTX_use_RSAPrivateKey(ctx,rsa);
    RSA_free(rsa);
    BIO_free(bp);
    return iVar2;
  }
  ERR_put_error(0x14,0xb3,iVar2,"ssl/ssl_rsa.c",0x1e9);
LAB_00038f26:
  BIO_free(bp);
  return 0;
}
