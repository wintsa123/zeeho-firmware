// 功能：实现 OPENSSL_LH_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理，包含循环遍历。
// 名称：OPENSSL_LH_free
// 地址：0x115078
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_LH_free(int *param_1)

{
  void *pvVar1;
  uint uVar2;
  void *ptr;
  uint uVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  uVar2 = param_1[3];
  pvVar1 = (void *)*param_1;
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      ptr = *(void **)((int)pvVar1 + uVar3 * 4);
      if (ptr != (void *)0x0) {
        do {
          pvVar1 = *(void **)((int)ptr + 4);
          CRYPTO_free(ptr);
          ptr = pvVar1;
        } while (pvVar1 != (void *)0x0);
        uVar2 = param_1[3];
        pvVar1 = (void *)*param_1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  CRYPTO_free(pvVar1);
  CRYPTO_free(param_1);
  return;
}
