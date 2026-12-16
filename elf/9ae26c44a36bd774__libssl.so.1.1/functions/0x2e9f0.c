// 功能：实现 SSL_load_client_CA_file：查询、读取或获取所需数据；调用 BIO_s_file、BIO_new、OPENSSL_LH_new、ERR_put_error、BIO_ctrl，使用字符串 "ssl/ssl_cert.c"，并访问全局量 LAB_0002de48_1，根据条件分支处理。
// 名称：SSL_load_client_CA_file
// 地址：0x2e9f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509_NAME * SSL_load_client_CA_file(char *file)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;
  long lVar2;
  X509 *pXVar3;
  X509_NAME *xn;
  X509_NAME *a;
  int iVar4;
  stack_st_X509_NAME *psVar5;
  X509 *local_24 [2];

  type = BIO_s_file();
  bp = BIO_new(type);
  local_24[0] = (X509 *)0x0;
  iVar1 = OPENSSL_LH_new(&LAB_0002de48_1,0x2dde1);
  if (iVar1 == 0 || bp == (BIO *)0x0) {
    psVar5 = (stack_st_X509_NAME *)0x0;
    a = (X509_NAME *)0x0;
    ERR_put_error(0x14,0xb9,0x41,"ssl/ssl_cert.c",0x26f);
  }
  else {
    lVar2 = BIO_ctrl(bp,0x6c,3,file);
    if (lVar2 == 0) {
      a = (X509_NAME *)0x0;
      psVar5 = (stack_st_X509_NAME *)0x0;
    }
    else {
      a = (X509_NAME *)0x0;
      psVar5 = (stack_st_X509_NAME *)0x0;
      do {
        pXVar3 = PEM_read_bio_X509(bp,local_24,(undefined1 *)0x0,(void *)0x0);
        while( true ) {
          if (pXVar3 == (X509 *)0x0) {
            BIO_free(bp);
            X509_free(local_24[0]);
            OPENSSL_LH_free(iVar1);
            if (psVar5 == (stack_st_X509_NAME *)0x0) {
              return (stack_st_X509_NAME *)0x0;
            }
            ERR_clear_error();
            return psVar5;
          }
          if ((psVar5 == (stack_st_X509_NAME *)0x0) &&
             (psVar5 = (stack_st_X509_NAME *)OPENSSL_sk_new_null(),
             psVar5 == (stack_st_X509_NAME *)0x0)) {
            ERR_put_error(0x14,0xb9,0x41,"ssl/ssl_cert.c",0x27c);
            goto LAB_0002eacc;
          }
          xn = X509_get_subject_name(local_24[0]);
          a = (X509_NAME *)0x0;
          if ((xn == (X509_NAME *)0x0) || (a = X509_NAME_dup(xn), a == (X509_NAME *)0x0))
          goto LAB_0002eacc;
          iVar4 = OPENSSL_LH_retrieve(iVar1,a);
          if (iVar4 == 0) break;
          X509_NAME_free(a);
          a = (X509_NAME *)0x0;
          pXVar3 = PEM_read_bio_X509(bp,local_24,(undefined1 *)0x0,(void *)0x0);
        }
        OPENSSL_LH_insert(iVar1,a);
        iVar4 = OPENSSL_sk_push(psVar5,a);
      } while (iVar4 != 0);
    }
  }
LAB_0002eacc:
  X509_NAME_free(a);
  OPENSSL_sk_pop_free(psVar5,X509_NAME_free);
  BIO_free(bp);
  X509_free(local_24[0]);
  OPENSSL_LH_free(iVar1);
  return (stack_st_X509_NAME *)0x0;
}
