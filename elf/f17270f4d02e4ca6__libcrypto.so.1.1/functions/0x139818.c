// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、ERR_put_error、BN_secure_new、BN_free、CRYPTO_free，使用字符串 "crypto/rsa/rsa_mp.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00139818
// 地址：0x139818
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * FUN_00139818(void)

{
  int *ptr;
  int iVar1;
  BIGNUM *a;

  ptr = (int *)CRYPTO_zalloc(0x14,"crypto/rsa/rsa_mp.c",0x24);
  if (ptr == (int *)0x0) {
    ERR_put_error(4,0xa6,0x41,"crypto/rsa/rsa_mp.c",0x25);
    return (int *)0x0;
  }
  iVar1 = BN_secure_new();
  *ptr = iVar1;
  a = (BIGNUM *)0x0;
  if (iVar1 != 0) {
    iVar1 = BN_secure_new();
    ptr[1] = iVar1;
    if (iVar1 != 0) {
      iVar1 = BN_secure_new();
      ptr[2] = iVar1;
      if (iVar1 != 0) {
        iVar1 = BN_secure_new();
        ptr[3] = iVar1;
        if (iVar1 != 0) {
          return ptr;
        }
      }
    }
    a = (BIGNUM *)*ptr;
  }
  BN_free(a);
  BN_free((BIGNUM *)ptr[1]);
  BN_free((BIGNUM *)ptr[2]);
  BN_free((BIGNUM *)ptr[3]);
  CRYPTO_free(ptr);
  return (int *)0x0;
}
