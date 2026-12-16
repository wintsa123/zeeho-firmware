// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、CRYPTO_secure_zalloc、ERR_put_error、CRYPTO_free，使用字符串 "crypto/rand/rand_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_001331c8
// 地址：0x1331c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * FUN_001331c8(int param_1,int param_2,int param_3)

{
  int *ptr;
  int iVar1;

  ptr = (int *)CRYPTO_zalloc(0x18,"crypto/rand/rand_lib.c",0x1b3);
  iVar1 = 0x1b6;
  if (ptr != (int *)0x0) {
    ptr[2] = param_2;
    ptr[3] = param_3;
    iVar1 = CRYPTO_secure_zalloc(param_3,"crypto/rand/rand_lib.c",0x1bd);
    *ptr = iVar1;
    if (iVar1 != 0) {
      ptr[5] = param_1;
      return ptr;
    }
    iVar1 = 0x1bf;
  }
  ERR_put_error(0x24,0x74,0x41,"crypto/rand/rand_lib.c",iVar1);
  CRYPTO_free(ptr);
  return (int *)0x0;
}
