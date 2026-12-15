// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_set_options、SSL_clear_options、SSL_get_security_level、SSL_set_security_level、SSL_set_cipher_list，使用字符串 "OpenSSL: Enable cipher suites for anonymous E…"，并访问全局量 LAB_000ad810，根据条件分支处理。
// 名称：FUN_000ad760
// 地址：0xad760
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ad760(undefined4 *param_1,uint param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  SSL *ssl;

  ssl = (SSL *)*param_1;
  if ((int)(param_2 << 0x1d) < 0) {
    SSL_set_options();
  }
  else {
    SSL_clear_options(ssl,0x4000,param_3,param_2 << 0x1d,param_4);
  }
  if ((int)(param_2 << 0x17) < 0) {
    SSL_set_options();
  }
  else {
    SSL_clear_options(ssl,0x4000000);
  }
  if ((int)(param_2 << 0x1a) < 0) {
    SSL_set_options();
  }
  else {
    SSL_clear_options(ssl,0x10000000);
  }
  if ((int)(param_2 << 0x19) < 0) {
    SSL_set_options();
  }
  else {
    SSL_clear_options(ssl,0x8000000);
  }
  if ((int)(param_2 << 0x12) < 0) {
    SSL_set_options();
  }
  else {
    SSL_clear_options(ssl,0x20000000);
  }
  if ((param_2 & 0x1c000) == 0) {
LAB_000ad810:
    if (((param_2 & 0xc000) != 0) && (iVar1 = SSL_get_security_level(ssl), 1 < iVar1)) {
      SSL_set_security_level(*param_1,1);
    }
    if ((param_3 == (char *)0x0) || (iVar1 = SSL_set_cipher_list(ssl,param_3), iVar1 == 1)) {
      if ((int)(param_2 << 0xe) < 0) {
        SSL_set_security_level(*param_1,0);
        FUN_000204c8(2,"OpenSSL: Enable cipher suites for anonymous EAP-TEAP provisioning: %s",
                     "ECDHE-RSA-AES256-GCM-SHA384:ECDHE-RSA-AES128-GCM-SHA256:ECDHE-RSA-AES256-SHA384:ECDHE-RSA-AES128-SHA256:ECDHE-RSA-AES256-SHA:ECDHE-RSA-AES128-SHA:DHE-RSA-AES256-GCM-SHA384:DHE-RSA-AES128-GCM-SHA256:DHE-RSA-AES256-SHA256:DHE-RSA-AES128-SHA256:DHE-RSA-AES256-SHA:DHE-RSA-AES128-SHA:ADH-AES256-GCM-SHA384:ADH-AES128-GCM-SHA256:ADH-AES256-SHA256:ADH-AES128-SHA256:ADH-AES256-SHA:ADH-AES128-SHA"
                    );
        iVar1 = SSL_set_cipher_list((SSL *)*param_1,
                                    "ECDHE-RSA-AES256-GCM-SHA384:ECDHE-RSA-AES128-GCM-SHA256:ECDHE-RSA-AES256-SHA384:ECDHE-RSA-AES128-SHA256:ECDHE-RSA-AES256-SHA:ECDHE-RSA-AES128-SHA:DHE-RSA-AES256-GCM-SHA384:DHE-RSA-AES128-GCM-SHA256:DHE-RSA-AES256-SHA256:DHE-RSA-AES128-SHA256:DHE-RSA-AES256-SHA:DHE-RSA-AES128-SHA:ADH-AES256-GCM-SHA384:ADH-AES128-GCM-SHA256:ADH-AES256-SHA256:ADH-AES128-SHA256:ADH-AES256-SHA:ADH-AES128-SHA"
                                   );
        if (iVar1 != 1) {
          FUN_000acb4c(3,"tls_set_conn_flags","Cipher suite configuration failed");
          return 0xffffffff;
        }
      }
      return 0;
    }
    FUN_000204c8(3,"OpenSSL: Failed to set openssl_ciphers \'%s\'",param_3);
  }
  else {
    if ((int)(param_2 << 0x11) < 0) {
      lVar3 = 0x301;
LAB_000ad7f2:
      lVar3 = SSL_ctrl(ssl,0x7b,lVar3,(void *)0x0);
      if (lVar3 == 1) goto LAB_000ad810;
      pcVar2 = "OpenSSL: Failed to set minimum TLS version";
    }
    else {
      if ((int)(param_2 << 0x10) < 0) {
        lVar3 = 0x302;
        goto LAB_000ad7f2;
      }
      if ((int)(param_2 << 0xf) < 0) {
        lVar3 = 0x303;
        goto LAB_000ad7f2;
      }
      pcVar2 = "OpenSSL: Invalid TLS version configuration";
    }
    FUN_000204c8(2,pcVar2);
  }
  return 0xffffffff;
}
