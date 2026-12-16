// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CTX_get_ex_data、FUN_00024f92、FUN_000204c8、X509_STORE_new、X509_STORE_load_locations，使用字符串 "s.tmp"，并访问全局量 LAB_000ae8c2，根据条件分支处理。
// 名称：FUN_000ae850
// 地址：0xae850
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000ae850(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  X509_STORE *ctx;
  undefined4 *data;
  SSL *ssl;
  int iVar3;
  BIO_METHOD *pBVar4;
  BIO *pBVar5;
  char *pcVar6;
  SSL_CTX *ssl_00;
  ulong flags;
  undefined4 *local_28;
  int local_24;

  ssl_00 = (SSL_CTX *)*param_1;
  local_28 = param_1;
  local_24 = param_2;
  pvVar1 = SSL_CTX_get_ex_data(ssl_00,0);
  if ((param_1[5] != 0) && (iVar2 = FUN_00024f92(&local_28), iVar2 == 0)) {
    iVar2 = (int)local_28 - param_1[6];
    pcVar6 = (char *)(local_24 - param_1[7]);
    if ((int)pcVar6 < 0) {
      iVar2 = iVar2 + -1;
      pcVar6 = "s.tmp" + (int)(pcVar6 + 1);
    }
    if (((int)param_1[5] < iVar2) || ((param_1[5] == iVar2 && (0 < (int)pcVar6)))) {
      FUN_000204c8(3,"OpenSSL: Flushing X509 store with ca_cert file");
      pcVar6 = (char *)param_1[4];
      iVar2 = param_1[2];
      ctx = X509_STORE_new();
      if (ctx == (X509_STORE *)0x0) {
        FUN_000204c8(2,"OpenSSL: %s - failed to allocate new certificate store",
                     "tls_crl_cert_reload");
      }
      else {
        if ((pcVar6 == (char *)0x0) ||
           (iVar3 = X509_STORE_load_locations(ctx,pcVar6,(char *)0x0), iVar3 == 1)) {
          flags = 0;
          if (iVar2 != 0) {
            if (iVar2 == 2) {
              flags = 0xc;
            }
            else {
              flags = 4;
            }
          }
          X509_STORE_set_flags(ctx,flags);
          SSL_CTX_set_cert_store(ssl_00,ctx);
          param_1[6] = local_28;
          param_1[7] = local_24;
          goto LAB_000ae8c2;
        }
        FUN_000acb4c(4,"tls_crl_cert_reload","Failed to load root certificates");
        X509_STORE_free(ctx);
      }
      FUN_000204c8(5,"OpenSSL: Error replacing X509 store with ca_cert file");
    }
  }
LAB_000ae8c2:
  data = (undefined4 *)FUN_000252ba(0xd0);
  if (data != (undefined4 *)0x0) {
    data[1] = param_1;
    data[2] = ssl_00;
    ssl = SSL_new(ssl_00);
    data[3] = ssl;
    if (ssl == (SSL *)0x0) {
      FUN_000acb4c(3,"tls_connection_init","Failed to initialize new SSL connection");
    }
    else {
      *data = pvVar1;
      SSL_set_ex_data(ssl,0,data);
      SSL_set_msg_callback((SSL *)data[3],FUN_000accc4 + 1);
      SSL_ctrl((SSL *)data[3],0x10,0,data);
      SSL_set_options(data[3],0x2020000);
      SSL_clear_options(data[3],0x100000);
      pBVar4 = BIO_s_mem();
      pBVar5 = BIO_new(pBVar4);
      data[4] = pBVar5;
      if (pBVar5 == (BIO *)0x0) {
        FUN_000acb4c(3,"tls_connection_init","Failed to create a new BIO for ssl_in");
        SSL_free((SSL *)data[3]);
      }
      else {
        pBVar4 = BIO_s_mem();
        pBVar5 = BIO_new(pBVar4);
        data[5] = pBVar5;
        if (pBVar5 != (BIO *)0x0) {
          SSL_set_bio((SSL *)data[3],(BIO *)data[4],pBVar5);
          return data;
        }
        FUN_000acb4c(3,"tls_connection_init","Failed to create a new BIO for ssl_out");
        SSL_free((SSL *)data[3]);
        BIO_free((BIO *)data[4]);
      }
    }
    free(data);
  }
  return (undefined4 *)0x0;
}
