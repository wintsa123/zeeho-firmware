// 功能：实现 CONF_modules_finish：处理相关业务逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_free、OPENSSL_sk_pop、CRYPTO_free，操作全局量 DAT_001dc978，根据条件分支处理，包含循环遍历。
// 名称：CONF_modules_finish
// 地址：0xa2aa8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CONF_modules_finish(void)

{
  int iVar1;
  int *ptr;
  void *ptr_00;

  do {
    iVar1 = OPENSSL_sk_num(DAT_001dc978);
    while( true ) {
      if (iVar1 < 1) {
        OPENSSL_sk_free();
        DAT_001dc978 = 0;
        return;
      }
      ptr = (int *)OPENSSL_sk_pop(DAT_001dc978);
      if (ptr == (int *)0x0) break;
      iVar1 = *ptr;
      if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xc))();
        iVar1 = *ptr;
      }
      ptr_00 = (void *)ptr[1];
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -1;
      CRYPTO_free(ptr_00);
      CRYPTO_free((void *)ptr[2]);
      CRYPTO_free(ptr);
      iVar1 = OPENSSL_sk_num(DAT_001dc978);
    }
  } while( true );
}
