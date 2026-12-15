// 功能：实现 SSL_SESSION_new：初始化、分配或创建对象并建立所需关联；调用 OPENSSL_init_ssl、CRYPTO_zalloc、ERR_put_error、DataMemoryBarrier、time，使用字符串 "ssl/ssl_sess.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_SESSION_new
// 地址：0x39764
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SSL_SESSION * SSL_SESSION_new(void)

{
  int iVar1;
  SSL_SESSION *ptr;
  time_t tVar2;

  iVar1 = OPENSSL_init_ssl(0x200000,0,0);
  ptr = (SSL_SESSION *)0x0;
  if (iVar1 != 0) {
    ptr = (SSL_SESSION *)CRYPTO_zalloc(0x160,"ssl/ssl_sess.c",0x48);
    if (ptr == (SSL_SESSION *)0x0) {
      ERR_put_error(0x14,0xbd,0x41,"ssl/ssl_sess.c",0x4a);
    }
    else {
      ptr->krb5_client_princ[0x58] = '\x01';
      ptr->krb5_client_princ[0x59] = '\0';
      ptr->krb5_client_princ[0x5a] = '\0';
      ptr->krb5_client_princ[0x5b] = '\0';
      DataMemoryBarrier(0x1b);
      ptr->krb5_client_princ[0x5c] = '\x01';
      ptr->krb5_client_princ[0x5d] = '\0';
      ptr->krb5_client_princ[0x5e] = '\0';
      ptr->krb5_client_princ[0x5f] = '\0';
      DataMemoryBarrier(0x1b);
      ptr->krb5_client_princ[0x60] = '0';
      ptr->krb5_client_princ[0x61] = '\x01';
      ptr->krb5_client_princ[0x62] = '\0';
      ptr->krb5_client_princ[99] = '\0';
      tVar2 = time((time_t *)0x0);
      *(time_t *)(ptr->krb5_client_princ + 100) = tVar2;
      iVar1 = CRYPTO_THREAD_lock_new();
      *(int *)(ptr->krb5_client_princ + 0xcc) = iVar1;
      if (iVar1 == 0) {
        ERR_put_error(0x14,0xbd,0x41,"ssl/ssl_sess.c",0x54);
        CRYPTO_free(ptr);
        ptr = (SSL_SESSION *)0x0;
      }
      else {
        iVar1 = CRYPTO_new_ex_data(2,ptr,(CRYPTO_EX_DATA *)(ptr->krb5_client_princ + 0x78));
        if (iVar1 == 0) {
          CRYPTO_THREAD_lock_free(*(undefined4 *)(ptr->krb5_client_princ + 0xcc));
          CRYPTO_free(ptr);
          ptr = (SSL_SESSION *)0x0;
        }
      }
    }
  }
  return ptr;
}
