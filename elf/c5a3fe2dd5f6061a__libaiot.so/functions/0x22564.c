// 功能：实现 mbedtls_rsa_rsassa_pkcs1_v15_sign：转换、编码或序列化数据；调用 FUN_0002129c、mbedtls_rsa_public、mbedtls_calloc、mbedtls_rsa_private、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_rsa_rsassa_pkcs1_v15_sign
// 地址：0x22564
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_rsassa_pkcs1_v15_sign
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
              undefined4 param_6,undefined4 param_7,void *param_8)

{
  int iVar1;
  void *__src;
  void *__ptr;
  byte bVar2;
  size_t sVar3;

  if ((param_4 == 1) && (*(int *)(param_1 + 0xa4) != 0)) {
    iVar1 = -0x4080;
  }
  else {
    iVar1 = FUN_0002129c(param_5,param_6,param_7,*(undefined4 *)(param_1 + 4),param_8,param_2);
    if (iVar1 == 0) {
      if (param_4 == 0) {
        iVar1 = mbedtls_rsa_public(param_1,param_8,param_8);
        return iVar1;
      }
      __src = mbedtls_calloc(1,*(size_t *)(param_1 + 4));
      if (__src != (void *)0x0) {
        __ptr = mbedtls_calloc(1,*(size_t *)(param_1 + 4));
        if (__ptr != (void *)0x0) {
          iVar1 = mbedtls_rsa_private(param_1,param_2,param_3,param_8,__src);
          if ((iVar1 == 0) && (iVar1 = mbedtls_rsa_public(param_1,__src,__ptr), iVar1 == 0)) {
            bVar2 = 0;
            for (sVar3 = 0; *(size_t *)(param_1 + 4) != sVar3; sVar3 = sVar3 + 1) {
              bVar2 = bVar2 | *(byte *)((int)__ptr + sVar3) ^ *(byte *)((int)param_8 + sVar3);
            }
            if (bVar2 == 0) {
              memcpy(param_8,__src,*(size_t *)(param_1 + 4));
            }
            else {
              iVar1 = -0x4300;
            }
          }
          mbedtls_free(__src);
          mbedtls_free(__ptr);
          return iVar1;
        }
        mbedtls_free(__src);
      }
      iVar1 = -0x10;
    }
  }
  return iVar1;
}
