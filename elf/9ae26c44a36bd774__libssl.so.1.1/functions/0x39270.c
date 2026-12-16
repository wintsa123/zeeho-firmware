// 功能：实现 SSL_use_certificate_chain_file：处理相关业务逻辑；调用 block、ERR_clear_error、BIO_s_file、BIO_new、ERR_put_error，使用字符串 "ssl/ssl_rsa.c"，并访问全局量 LAB_00038c7e，根据条件分支处理。
// 名称：SSL_use_certificate_chain_file
// 地址：0x39270
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00038bae) */
/* WARNING: Removing unreachable block (ram,0x00038be6) */
/* WARNING: Removing unreachable block (ram,0x00038bfe) */
/* WARNING: Removing unreachable block (ram,0x00038c00) */
/* WARNING: Removing unreachable block (ram,0x00038c82) */
/* WARNING: Removing unreachable block (ram,0x00038c92) */
/* WARNING: Removing unreachable block (ram,0x00038c9a) */
/* WARNING: Removing unreachable block (ram,0x00038c94) */

int SSL_use_certificate_chain_file(SSL *param_1,void *param_2)

{
  long lVar1;
  X509 *x;
  BIO_METHOD *type;
  BIO *bp;
  ulong uVar2;
  X509 *a;
  int iVar3;
  _func_3293 *cb;
  _func_3294 *u;

  ERR_clear_error();
  cb = param_1[9].verify_callback;
  u = param_1[9].info_callback;
  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x14,0xdc,7,"ssl/ssl_rsa.c",0x262);
    iVar3 = 0;
    x = (X509 *)0x0;
  }
  else {
    lVar1 = BIO_ctrl(bp,0x6c,3,param_2);
    if (lVar1 < 1) {
      x = (X509 *)0x0;
      ERR_put_error(0x14,0xdc,2,"ssl/ssl_rsa.c",0x267);
      iVar3 = 0;
    }
    else {
      x = PEM_read_bio_X509_AUX(bp,(X509 **)0x0,cb,u);
      if (x == (X509 *)0x0) {
        ERR_put_error(0x14,0xdc,9,"ssl/ssl_rsa.c",0x26e);
        iVar3 = 0;
      }
      else {
        iVar3 = SSL_use_certificate(param_1,x);
        uVar2 = ERR_peek_error();
        if (uVar2 == 0 && iVar3 != 0) {
          lVar1 = SSL_ctrl(param_1,0x58,0,(void *)0x0);
          if (lVar1 == 0) {
            iVar3 = 0;
          }
          else {
            do {
              a = PEM_read_bio_X509(bp,(X509 **)0x0,cb,u);
              if (a == (X509 *)0x0) {
                uVar2 = ERR_peek_last_error();
                if ((uVar2 >> 0x18 != 9) || ((uVar2 & 0xfff) != 0x6c)) goto LAB_00038c7e;
                ERR_clear_error();
                goto LAB_00038c04;
              }
              lVar1 = SSL_ctrl(param_1,0x59,0,a);
            } while (lVar1 != 0);
            iVar3 = 0;
            X509_free(a);
          }
        }
        else {
LAB_00038c7e:
          iVar3 = 0;
        }
      }
    }
  }
LAB_00038c04:
  X509_free(x);
  BIO_free(bp);
  return iVar3;
}
