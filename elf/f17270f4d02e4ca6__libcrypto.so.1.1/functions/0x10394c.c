// 功能：实现 EVP_CIPHER_meth_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc，使用字符串 "crypto/evp/cmeth_lib.c"，根据条件分支处理。
// 名称：EVP_CIPHER_meth_new
// 地址：0x10394c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_CIPHER_meth_new(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x34,"crypto/evp/cmeth_lib.c",0x12);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
  }
  return;
}
