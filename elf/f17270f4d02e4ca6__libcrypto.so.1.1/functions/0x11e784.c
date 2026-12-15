// 功能：实现 CRYPTO_ocb128_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、CRYPTO_ocb128_init、CRYPTO_free，使用字符串 "crypto/modes/ocb128.c"，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_ocb128_new
// 地址：0x11e784
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_ocb128_new(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5)

{
  void *ptr;
  int iVar1;

  ptr = CRYPTO_malloc(0x98,"crypto/modes/ocb128.c",0x89);
  if (ptr != (void *)0x0) {
    iVar1 = CRYPTO_ocb128_init(ptr,param_1,param_2,param_3,param_4,param_5);
    if (iVar1 == 0) {
      CRYPTO_free(ptr);
      return (void *)0x0;
    }
  }
  return ptr;
}
