// 功能：实现 mbedtls_ssl_handshake_free：清理、释放相关资源或注销对象；调用 mbedtls_sha256_free、mbedtls_sha512_free、mbedtls_platform_zeroize、mbedtls_free、FUN_0002642c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_ssl_handshake_free
// 地址：0x276c2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_handshake_free(int param_1)

{
  int iVar1;
  void *__ptr;
  void *pvVar2;

  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    return;
  }
  mbedtls_sha256_free(iVar1 + 0xa0);
  mbedtls_sha512_free(iVar1 + 0x110);
  if (*(int *)(iVar1 + 8) != 0) {
    mbedtls_platform_zeroize(*(int *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    mbedtls_free(*(void **)(iVar1 + 8));
  }
  __ptr = *(void **)(iVar1 + 0x18);
  while (__ptr != (void *)0x0) {
    pvVar2 = *(void **)((int)__ptr + 8);
    mbedtls_free(__ptr);
    __ptr = pvVar2;
  }
  mbedtls_free(*(void **)(iVar1 + 0x2c));
  FUN_0002642c(*(undefined4 *)(iVar1 + 0x3c));
  FUN_00026712(param_1);
  mbedtls_platform_zeroize(iVar1,0x2d8);
  return;
}
