// 功能：实现 SSL_use_certificate：处理相关业务逻辑；调用 ERR_put_error、FUN_00051cc0、X509_get0_pubkey、FUN_0002f074、EVP_PKEY_get0_EC_KEY，使用字符串 "ssl/ssl_rsa.c"，并访问全局量 LAB_00037fec，根据条件分支处理。
// 名称：SSL_use_certificate
// 地址：0x385b0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_use_certificate(SSL *ssl,X509 *x)

{
  EVP_PKEY *to;
  RSA *r;
  int iVar1;
  int *piVar2;
  int local_1c;

  if (x == (X509 *)0x0) {
    ERR_put_error(0x14,0xc6,0x43,"ssl/ssl_rsa.c",0x1f);
    return 0;
  }
  iVar1 = FUN_00051cc0(ssl,0,x);
  if (iVar1 != 1) {
    ERR_put_error(0x14,0xc6,iVar1,"ssl/ssl_rsa.c",0x24);
    return 0;
  }
  piVar2 = (int *)ssl[2].error;
  to = (EVP_PKEY *)X509_get0_pubkey(x);
  if (to == (EVP_PKEY *)0x0) {
    ERR_put_error(0x14,0xbf,0x10c,"ssl/ssl_rsa.c",0x143);
    return 0;
  }
  iVar1 = FUN_0002f074(to,&local_1c);
  if (iVar1 == 0) {
    ERR_put_error(0x14,0xbf,0xf7,"ssl/ssl_rsa.c",0x148);
    return 0;
  }
  if (local_1c == 3) {
    EVP_PKEY_get0_EC_KEY(to);
    iVar1 = EC_KEY_can_sign();
    if (iVar1 == 0) {
      ERR_put_error(0x14,0xbf,0x13e,"ssl/ssl_rsa.c",0x14d);
      return 0;
    }
  }
  if ((EVP_PKEY *)piVar2[local_1c * 5 + 6] != (EVP_PKEY *)0x0) {
    EVP_PKEY_copy_parameters(to,(EVP_PKEY *)piVar2[local_1c * 5 + 6]);
    ERR_clear_error();
    iVar1 = EVP_PKEY_id((EVP_PKEY *)piVar2[local_1c * 5 + 6]);
    if (iVar1 == 6) {
      r = (RSA *)EVP_PKEY_get0_RSA(piVar2[local_1c * 5 + 6]);
      iVar1 = RSA_flags(r);
      if (iVar1 << 0x1f < 0) goto LAB_00037fec;
    }
    iVar1 = X509_check_private_key(x,(EVP_PKEY *)piVar2[local_1c * 5 + 6]);
    if (iVar1 == 0) {
      EVP_PKEY_free((EVP_PKEY *)piVar2[local_1c * 5 + 6]);
      piVar2[local_1c * 5 + 6] = 0;
      ERR_clear_error();
    }
  }
LAB_00037fec:
  X509_free((X509 *)piVar2[local_1c * 5 + 5]);
  X509_up_ref(x);
  piVar2[local_1c * 5 + 5] = (int)x;
  *piVar2 = (int)(piVar2 + local_1c * 5 + 5);
  return 1;
}
