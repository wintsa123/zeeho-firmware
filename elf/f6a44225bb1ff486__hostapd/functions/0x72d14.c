// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_set_quiet_shutdown、SSL_shutdown、SSL_free、FUN_000337a0、EVP_PKEY_free，使用字符串 "ENGINE: engine deinit"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00072d14
// 地址：0x72d14
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00072d14(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x50) << 0x1b) < 0) {
    SSL_set_quiet_shutdown(*(SSL **)((int)param_2 + 0xc),1);
    SSL_shutdown(*(SSL **)((int)param_2 + 0xc));
  }
  SSL_free(*(SSL **)((int)param_2 + 0xc));
  FUN_000337a0(2,"ENGINE: engine deinit");
  if (*(EVP_PKEY **)((int)param_2 + 0x1c) != (EVP_PKEY *)0x0) {
    EVP_PKEY_free(*(EVP_PKEY **)((int)param_2 + 0x1c));
    *(undefined4 *)((int)param_2 + 0x1c) = 0;
  }
  if (*(ENGINE **)((int)param_2 + 0x18) != (ENGINE *)0x0) {
    ENGINE_finish(*(ENGINE **)((int)param_2 + 0x18));
  }
  free(*(void **)((int)param_2 + 0x20));
  free(*(void **)((int)param_2 + 0x24));
  free(*(void **)((int)param_2 + 0x28));
  free(*(void **)((int)param_2 + 0x2c));
  free(*(void **)((int)param_2 + 0x30));
  free(*(void **)((int)param_2 + 0x48));
  free(*(void **)((int)param_2 + 0x84));
  free(param_2);
  return;
}
