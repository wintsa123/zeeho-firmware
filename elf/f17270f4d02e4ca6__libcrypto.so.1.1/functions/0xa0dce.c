// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、CRYPTO_free、OPENSSL_sk_free，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a0dce
// 地址：0xa0dce
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000a0dce(undefined4 *param_1)

{
  int iVar1;
  void *ptr;
  undefined4 uVar2;
  bool bVar3;

  uVar2 = param_1[2];
  iVar1 = OPENSSL_sk_num(uVar2);
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      ptr = (void *)OPENSSL_sk_value(uVar2,iVar1);
      CRYPTO_free(*(void **)((int)ptr + 8));
      CRYPTO_free(*(void **)((int)ptr + 4));
      CRYPTO_free(ptr);
      bVar3 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar3);
  }
  OPENSSL_sk_free(uVar2);
  CRYPTO_free((void *)*param_1);
  CRYPTO_free(param_1);
  return;
}
