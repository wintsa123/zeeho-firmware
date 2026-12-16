// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CTX_get_ex_data、free、SSL_CTX_flush_sessions、SSL_CTX_free，操作全局量 DAT_00172718、DAT_0017271c，根据条件分支处理。
// 名称：FUN_000ae300
// 地址：0xae300
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ae300(undefined4 *param_1)

{
  void *pvVar1;
  SSL_CTX *ssl;

  ssl = (SSL_CTX *)*param_1;
  pvVar1 = SSL_CTX_get_ex_data(ssl,0);
  if (DAT_00172718 != pvVar1) {
    free(pvVar1);
  }
  if (param_1[1] != 0) {
    SSL_CTX_flush_sessions(ssl,0);
  }
  free((void *)param_1[4]);
  SSL_CTX_free(ssl);
  pvVar1 = DAT_00172718;
  DAT_0017271c = DAT_0017271c + -1;
  if (DAT_0017271c == 0) {
    free(*(void **)((int)DAT_00172718 + 0xc));
    free(pvVar1);
    DAT_00172718 = (void *)0x0;
  }
  free((void *)param_1[8]);
  free(param_1);
  return;
}
