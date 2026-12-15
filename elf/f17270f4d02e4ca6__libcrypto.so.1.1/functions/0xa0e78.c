// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_push、OPENSSL_LH_insert、OPENSSL_sk_delete_ptr、CRYPTO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a0e78
// 地址：0xa0e78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0e78(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *ptr;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = param_2[2];
  *param_3 = *param_2;
  iVar1 = OPENSSL_sk_push(uVar3,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    ptr = (void *)OPENSSL_LH_insert(*(undefined4 *)(param_1 + 8),param_3);
    uVar2 = 1;
    if (ptr != (void *)0x0) {
      OPENSSL_sk_delete_ptr(uVar3,ptr);
      CRYPTO_free(*(void **)((int)ptr + 4));
      CRYPTO_free(*(void **)((int)ptr + 8));
      CRYPTO_free(ptr);
      return 1;
    }
  }
  return uVar2;
}
