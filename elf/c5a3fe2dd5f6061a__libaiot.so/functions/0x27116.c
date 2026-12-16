// 功能：实现 mbedtls_ssl_conf_psk：处理相关业务逻辑；调用 mbedtls_platform_zeroize、mbedtls_free、mbedtls_calloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_ssl_conf_psk
// 地址：0x27116
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_conf_psk(int param_1,void *param_2,uint param_3,void *param_4,uint param_5)

{
  void *pvVar1;
  undefined4 uVar2;

  if ((((param_2 == (void *)0x0) || (param_4 == (void *)0x0)) || (0x40 < param_3)) ||
     ((param_5 >> 0x10 != 0 || (0x4000 < param_5)))) {
    uVar2 = 0xffff8f00;
  }
  else {
    if (*(int *)(param_1 + 0x58) != 0) {
      mbedtls_platform_zeroize
                (*(int *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),param_3,param_4,param_4);
      mbedtls_free(*(void **)(param_1 + 0x58));
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    if (*(void **)(param_1 + 0x60) != (void *)0x0) {
      mbedtls_free(*(void **)(param_1 + 0x60));
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
    }
    pvVar1 = mbedtls_calloc(1,param_3);
    *(void **)(param_1 + 0x58) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      pvVar1 = mbedtls_calloc(1,param_5);
      *(void **)(param_1 + 0x60) = pvVar1;
      if (pvVar1 != (void *)0x0) {
        *(uint *)(param_1 + 0x5c) = param_3;
        *(uint *)(param_1 + 100) = param_5;
        memcpy(*(void **)(param_1 + 0x58),param_2,param_3);
        memcpy(*(void **)(param_1 + 0x60),param_4,*(size_t *)(param_1 + 100));
        return 0;
      }
    }
    mbedtls_free(*(void **)(param_1 + 0x58));
    mbedtls_free(*(void **)(param_1 + 0x60));
    uVar2 = 0xffff8100;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return uVar2;
}
