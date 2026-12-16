// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0001323c、CRYPTO_lock、RSA_new、RSA_free、ERR_get_next_error_library，使用字符串 "e_chil.c"，并访问全局量 DAT_0001c654，根据条件分支处理。
// 名称：FUN_000137e4
// 地址：0x137e4
// 组件：libchil.so
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_000137e4(void)

{
  EVP_PKEY *pkey;
  RSA *pRVar1;
  RSA *r;
  BIGNUM *pBVar2;

  pkey = (EVP_PKEY *)FUN_0001323c();
  if (pkey == (EVP_PKEY *)0x0) {
    return (EVP_PKEY *)0x0;
  }
  if (pkey->type == 6) {
    CRYPTO_lock(9,10,"e_chil.c",0x37c);
    r = (pkey->pkey).rsa;
    pRVar1 = RSA_new();
    (pkey->pkey).rsa = pRVar1;
    pBVar2 = r->e;
    pRVar1->n = r->n;
    pRVar1->e = pBVar2;
    r->n = (BIGNUM *)0x0;
    r->e = (BIGNUM *)0x0;
    CRYPTO_lock(10,10,"e_chil.c",899);
    RSA_free(r);
    return pkey;
  }
  if (DAT_0001c654 == 0) {
    DAT_0001c654 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0001c654,0x6a,0x67,"e_chil.c",0x38a);
  EVP_PKEY_free(pkey);
  return (EVP_PKEY *)0x0;
}
