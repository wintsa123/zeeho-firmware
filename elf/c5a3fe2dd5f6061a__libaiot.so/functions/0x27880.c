// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_ssl_session_free、memcpy、mbedtls_calloc、mbedtls_x509_crt_init、mbedtls_x509_crt_parse_der，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00027880
// 地址：0x27880
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00027880(void *param_1,void *param_2)

{
  void *pvVar1;
  int iVar2;

  mbedtls_ssl_session_free();
  memcpy(param_1,param_2,0x74);
  if (*(int *)((int)param_2 + 0x5c) != 0) {
    pvVar1 = mbedtls_calloc(1,0x138);
    *(void **)((int)param_1 + 0x5c) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      return -0x7f00;
    }
    mbedtls_x509_crt_init();
    iVar2 = mbedtls_x509_crt_parse_der
                      (*(undefined4 *)((int)param_1 + 0x5c),
                       *(undefined4 *)(*(int *)((int)param_2 + 0x5c) + 8),
                       *(undefined4 *)(*(int *)((int)param_2 + 0x5c) + 4));
    if (iVar2 != 0) {
      mbedtls_free(*(void **)((int)param_1 + 0x5c));
      *(undefined4 *)((int)param_1 + 0x5c) = 0;
      return iVar2;
    }
  }
  if (*(int *)((int)param_2 + 100) == 0) {
    return 0;
  }
  pvVar1 = mbedtls_calloc(1,*(size_t *)((int)param_2 + 0x68));
  *(void **)((int)param_1 + 100) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return -0x7f00;
  }
  memcpy(pvVar1,*(void **)((int)param_2 + 100),*(size_t *)((int)param_2 + 0x68));
  return 0;
}
