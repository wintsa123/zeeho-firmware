// 功能：实现 CRYPTO_gcm128_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、CRYPTO_gcm128_init，使用字符串 "crypto/modes/gcm128.c"，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_gcm128_new
// 地址：0x11d478
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_gcm128_new(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = CRYPTO_malloc(0x1a8,"crypto/modes/gcm128.c",0x757);
  if (pvVar1 != (void *)0x0) {
    CRYPTO_gcm128_init(pvVar1,param_1,param_2);
  }
  return pvVar1;
}
