// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000777f8
// 地址：0x777f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000777f8(int *param_1)

{
  void *pvVar1;
  void *ptr;
  void *pvVar2;

  param_1[1] = 0;
  param_1[2] = 0;
  if ((void *)*param_1 != (void *)0x0) {
    pvVar1 = (void *)*param_1;
    pvVar2 = (void *)0x0;
    do {
      while (ptr = pvVar1, *(int *)((int)ptr + 0x14) != 0) {
        if (pvVar2 == (void *)0x0) {
          do {
            *param_1 = *(int *)((int)ptr + 0x18);
            CRYPTO_free(ptr);
            ptr = (void *)*param_1;
            if (ptr == (void *)0x0) {
              return;
            }
          } while (*(int *)((int)ptr + 0x14) != 0);
          break;
        }
        *(undefined4 *)((int)pvVar2 + 0x18) = *(undefined4 *)((int)ptr + 0x18);
        CRYPTO_free(ptr);
        pvVar1 = *(void **)((int)pvVar2 + 0x18);
        if (*(void **)((int)pvVar2 + 0x18) == (void *)0x0) {
          return;
        }
      }
      if (*(int *)((int)ptr + 0x10) != 0) {
        *(undefined4 *)((int)ptr + 0x10) = 0;
      }
      pvVar1 = *(void **)((int)ptr + 0x18);
      pvVar2 = ptr;
    } while (*(void **)((int)ptr + 0x18) != (void *)0x0);
  }
  return;
}
