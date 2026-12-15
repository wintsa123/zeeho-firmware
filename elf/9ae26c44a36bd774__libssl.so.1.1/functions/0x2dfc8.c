// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、EVP_PKEY_free、FUN_0002df6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002dfc8
// 地址：0x2dfc8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002dfc8(void *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (void *)0x0) {
    return;
  }
  piVar2 = (int *)((int)param_1 + 0x110);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 == 1) {
    DataMemoryBarrier(0x1b);
  }
  else if (0 < iVar3 + -1) {
    return;
  }
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 4));
  FUN_0002df6c(param_1);
  CRYPTO_free(*(void **)((int)param_1 + 0xd0));
  CRYPTO_free(*(void **)((int)param_1 + 0xd8));
  CRYPTO_free(*(void **)((int)param_1 + 0xe0));
  CRYPTO_free(*(void **)((int)param_1 + 200));
  X509_STORE_free(*(X509_STORE **)((int)param_1 + 0xf4));
  X509_STORE_free(*(X509_STORE **)((int)param_1 + 0xf0));
  FUN_0003f3e8((int)param_1 + 0xf8);
  CRYPTO_free(*(void **)((int)param_1 + 0x10c));
  CRYPTO_THREAD_lock_free(*(undefined4 *)((int)param_1 + 0x114));
  CRYPTO_free(param_1);
  return;
}
