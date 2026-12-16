// 功能：实现 CMAC_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error、EVP_CIPHER_CTX_new、CRYPTO_free，使用字符串 "crypto/cmac/cmac.c"，根据条件分支处理，读写参数对象字段。
// 名称：CMAC_CTX_new
// 地址：0x9aad4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMAC_CTX * CMAC_CTX_new(void)

{
  CMAC_CTX *ptr;
  EVP_CIPHER_CTX *pEVar1;

  ptr = CRYPTO_malloc(0x88,"crypto/cmac/cmac.c",0x32);
  if (ptr == (CMAC_CTX *)0x0) {
    ERR_put_error(0xf,0x78,0x41,"crypto/cmac/cmac.c",0x33);
  }
  else {
    pEVar1 = EVP_CIPHER_CTX_new();
    *(EVP_CIPHER_CTX **)ptr = pEVar1;
    if (pEVar1 == (EVP_CIPHER_CTX *)0x0) {
      CRYPTO_free(ptr);
      ptr = (CMAC_CTX *)0x0;
    }
    else {
      *(undefined4 *)(ptr + 0x84) = 0xffffffff;
    }
  }
  return ptr;
}
