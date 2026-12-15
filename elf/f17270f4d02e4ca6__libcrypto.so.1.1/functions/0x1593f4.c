// 功能：实现 X509_load_crl_file：查询、读取或获取所需数据；调用 BIO_s_file、BIO_new、BIO_ctrl、ERR_put_error、PEM_read_bio_X509_CRL，使用字符串 "crypto/x509/by_file.c"，并访问全局量 DAT_00197ee4，根据条件分支处理。
// 名称：X509_load_crl_file
// 地址：0x1593f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_load_crl_file(X509_LOOKUP *ctx,char *file,int type)

{
  BIO_METHOD *type_00;
  BIO *bp;
  long lVar1;
  X509_CRL *x;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;

  type_00 = BIO_s_file();
  bp = BIO_new(type_00);
  if ((bp == (BIO *)0x0) || (lVar1 = BIO_ctrl(bp,0x6c,3,file), lVar1 < 1)) {
    x = (X509_CRL *)0x0;
    ERR_put_error(0xb,0x70,2,"crypto/x509/by_file.c",0x8d);
    iVar2 = 0;
  }
  else if (type == 1) {
    iVar5 = 0;
    while (x = PEM_read_bio_X509_CRL(bp,(X509_CRL **)0x0,(undefined1 *)0x0,&DAT_00197ee4),
          x != (X509_CRL *)0x0) {
      iVar3 = X509_STORE_add_crl(ctx->store_ctx,x);
      iVar2 = 0;
      if (iVar3 == 0) goto LAB_0015943c;
      iVar5 = iVar5 + 1;
      X509_CRL_free(x);
    }
    uVar4 = ERR_peek_last_error();
    if (iVar5 == 0 || (uVar4 & 0xfff) != 0x6c) {
      ERR_put_error(0xb,0x70,9,"crypto/x509/by_file.c",0x9a);
      iVar2 = 0;
    }
    else {
      ERR_clear_error();
      iVar2 = iVar5;
    }
  }
  else if (type == 2) {
    x = d2i_X509_CRL_bio(bp,(X509_CRL **)0x0);
    if (x == (X509_CRL *)0x0) {
      ERR_put_error(0xb,0x70,0xd,"crypto/x509/by_file.c",0xa9);
      iVar2 = 0;
    }
    else {
      iVar2 = X509_STORE_add_crl(ctx->store_ctx,x);
    }
  }
  else {
    x = (X509_CRL *)0x0;
    ERR_put_error(0xb,0x70,100,"crypto/x509/by_file.c",0xb1);
    iVar2 = 0;
  }
LAB_0015943c:
  X509_CRL_free(x);
  BIO_free(bp);
  return iVar2;
}
