// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OSSL_STORE_SEARCH_get_type、ERR_put_error、OSSL_STORE_SEARCH_get0_name、X509_NAME_hash、BIO_snprintf，使用字符串 "crypto/store/loader_file.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0014f5d0
// 地址：0x14f5d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0014f5d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  X509_NAME *x;
  ulong param3;
  undefined4 uVar2;

  iVar1 = OSSL_STORE_SEARCH_get_type(param_2);
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != (int *)0x0) {
      if (*param_1 != 2) {
        ERR_put_error(0x2c,0x8a,0x77,"crypto/store/loader_file.c",0x3b2);
        return 0;
      }
      x = (X509_NAME *)OSSL_STORE_SEARCH_get0_name(param_2);
      param3 = X509_NAME_hash(x);
      BIO_snprintf((char *)(param_1 + 6),9,"%08lx",param3);
    }
  }
  else {
    uVar2 = 0;
    if (param_1 != (int *)0x0) {
      uVar2 = 0;
      ERR_put_error(0x2c,0x8a,0x78,"crypto/store/loader_file.c",0x3be);
    }
  }
  return uVar2;
}
