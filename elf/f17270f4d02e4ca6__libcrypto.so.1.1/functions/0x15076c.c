// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、ERR_put_error、CRYPTO_strdup、OSSL_STORE_INFO_free，使用字符串 "crypto/store/store_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0015076c
// 地址：0x15076c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_0015076c(char *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char *pcVar2;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0xc,"crypto/store/store_lib.c",0xec);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x2c,0x7b,0x41,"crypto/store/store_lib.c",0x25f);
  }
  else {
    puVar1[1] = param_2;
    *puVar1 = 0xffffffff;
    if (param_1 == (char *)0x0) {
      puVar1[2] = 0;
      return puVar1;
    }
    pcVar2 = CRYPTO_strdup(param_1,"crypto/store/store_lib.c",0x266);
    puVar1[2] = pcVar2;
    if (pcVar2 == (char *)0x0) {
      ERR_put_error(0x2c,0x7b,0x41,"crypto/store/store_lib.c",0x269);
      OSSL_STORE_INFO_free(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
