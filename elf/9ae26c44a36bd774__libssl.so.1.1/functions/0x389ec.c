// 功能：实现 SSL_use_PrivateKey_file：处理相关业务逻辑；调用 BIO_s_file、BIO_new、ERR_put_error、BIO_free、BIO_ctrl，使用字符串 "ssl/ssl_rsa.c"，并访问全局量 LAB_00038a2e，根据条件分支处理。
// 名称：SSL_use_PrivateKey_file
// 地址：0x389ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_use_PrivateKey_file(SSL *ssl,char *file,int type)

{
  BIO_METHOD *type_00;
  BIO *bp;
  long lVar1;
  EVP_PKEY *pkey;
  int iVar2;

  type_00 = BIO_s_file();
  bp = BIO_new(type_00);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x14,0xcb,7,"ssl/ssl_rsa.c",0xfc);
    BIO_free((BIO *)0x0);
    return 0;
  }
  lVar1 = BIO_ctrl(bp,0x6c,3,file);
  if (lVar1 < 1) {
    ERR_put_error(0x14,0xcb,2,"ssl/ssl_rsa.c",0x101);
    BIO_free(bp);
    return 0;
  }
  if (type == 1) {
    pkey = PEM_read_bio_PrivateKey(bp,(EVP_PKEY **)0x0,ssl[9].verify_callback,ssl[9].info_callback);
    iVar2 = 9;
  }
  else {
    if (type != 2) {
      ERR_put_error(0x14,0xcb,0x7c,"ssl/ssl_rsa.c",0x10d);
      goto LAB_00038a2e;
    }
    pkey = d2i_PrivateKey_bio(bp,(EVP_PKEY **)0x0);
    iVar2 = 0xd;
  }
  if (pkey != (EVP_PKEY *)0x0) {
    iVar2 = SSL_use_PrivateKey(ssl,pkey);
    EVP_PKEY_free(pkey);
    BIO_free(bp);
    return iVar2;
  }
  ERR_put_error(0x14,0xcb,iVar2,"ssl/ssl_rsa.c",0x111);
LAB_00038a2e:
  BIO_free(bp);
  return 0;
}
