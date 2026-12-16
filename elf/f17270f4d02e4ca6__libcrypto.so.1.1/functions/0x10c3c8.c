// 功能：实现 EVP_MD_meth_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc，使用字符串 "crypto/evp/evp_lib.c"，根据条件分支处理。
// 名称：EVP_MD_meth_new
// 地址：0x10c3c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_MD_meth_new(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x30,"crypto/evp/evp_lib.c",0x149,param_2,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
  }
  return;
}
