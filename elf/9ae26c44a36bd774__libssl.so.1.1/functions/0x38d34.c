// 功能：实现 SSL_CTX_use_certificate_file：处理相关业务逻辑；调用 BIO_s_file、BIO_new、ERR_put_error、BIO_ctrl、d2i_X509_bio，使用字符串 "ssl/ssl_rsa.c"，并访问全局量 LAB_00038d78，根据条件分支处理。
// 名称：SSL_CTX_use_certificate_file
// 地址：0x38d34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_use_certificate_file(SSL_CTX *ctx,char *file,int type)

{
  BIO_METHOD *type_00;
  BIO *bp;
  long lVar1;
  int iVar2;
  X509 *x;
  int line;

  type_00 = BIO_s_file();
  bp = BIO_new(type_00);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x14,0xad,7,"ssl/ssl_rsa.c",0x181);
    x = (X509 *)0x0;
    iVar2 = 0;
    goto LAB_00038d78;
  }
  lVar1 = BIO_ctrl(bp,0x6c,3,file);
  if (lVar1 < 1) {
    line = 0x186;
    iVar2 = 2;
LAB_00038d6c:
    ERR_put_error(0x14,0xad,iVar2,"ssl/ssl_rsa.c",line);
    x = (X509 *)0x0;
    iVar2 = 0;
  }
  else {
    if (type == 2) {
      x = d2i_X509_bio(bp,(X509 **)0x0);
      iVar2 = 0xd;
    }
    else {
      if (type != 1) {
        line = 0x191;
        iVar2 = 0x7c;
        goto LAB_00038d6c;
      }
      x = PEM_read_bio_X509(bp,(X509 **)0x0,ctx->default_passwd_callback_userdata,
                            ctx->client_cert_cb);
      iVar2 = 9;
    }
    if (x == (X509 *)0x0) {
      ERR_put_error(0x14,0xad,iVar2,"ssl/ssl_rsa.c",0x196);
      iVar2 = 0;
    }
    else {
      iVar2 = SSL_CTX_use_certificate(ctx,x);
    }
  }
LAB_00038d78:
  X509_free(x);
  BIO_free(bp);
  return iVar2;
}
