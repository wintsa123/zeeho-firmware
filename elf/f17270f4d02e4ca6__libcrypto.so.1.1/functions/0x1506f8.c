// 功能：实现 OSSL_STORE_SEARCH_by_alias：查询、读取或获取所需数据；调用 CRYPTO_zalloc、ERR_put_error、strlen，使用字符串 "crypto/store/store_lib.c"，根据条件分支处理，返回处理结果。
// 名称：OSSL_STORE_SEARCH_by_alias
// 地址：0x1506f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * OSSL_STORE_SEARCH_by_alias(char *param_1)

{
  undefined4 *puVar1;
  size_t sVar2;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x18,"crypto/store/store_lib.c",0x222);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x2c,0x84,0x41,"crypto/store/store_lib.c",0x225);
  }
  else {
    puVar1[4] = param_1;
    *puVar1 = 4;
    sVar2 = strlen(param_1);
    puVar1[5] = sVar2;
  }
  return puVar1;
}
