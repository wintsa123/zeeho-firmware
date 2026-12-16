// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DSA_new、EVP_PKEY_new、BN_lebin2bn、BN_new、BN_CTX_new，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB_001287dc，根据条件分支处理。
// 名称：FUN_001286e8
// 地址：0x1286e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_001286e8(int *param_1,int param_2,int param_3)

{
  DSA *key;
  EVP_PKEY *pkey;
  BIGNUM *m;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *p;
  BIGNUM *r;
  BN_CTX *ctx;
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *param_1;
  key = DSA_new();
  pkey = EVP_PKEY_new();
  if (key != (DSA *)0x0 && pkey != (EVP_PKEY *)0x0) {
    uVar3 = param_2 + 7U >> 3;
    m = (BIGNUM *)BN_lebin2bn(iVar2,uVar3);
    if (m != (BIGNUM *)0x0) {
      iVar2 = iVar2 + uVar3;
      a = (BIGNUM *)BN_lebin2bn(iVar2,0x14,0);
      if (a == (BIGNUM *)0x0) {
        p = (BIGNUM *)0x0;
        r = (BIGNUM *)0x0;
        a_00 = (BIGNUM *)0x0;
        ctx = (BN_CTX *)0x0;
        goto LAB_001287dc;
      }
      iVar2 = iVar2 + 0x14;
      a_00 = (BIGNUM *)BN_lebin2bn(iVar2,uVar3,0);
      if (a_00 == (BIGNUM *)0x0) {
        p = (BIGNUM *)0x0;
        r = (BIGNUM *)0x0;
        ctx = (BN_CTX *)0x0;
        goto LAB_001287dc;
      }
      iVar2 = iVar2 + uVar3;
      if (param_3 == 0) {
        p = (BIGNUM *)BN_lebin2bn(iVar2,0x14,0);
        if (p == (BIGNUM *)0x0) {
          r = (BIGNUM *)0x0;
          ctx = (BN_CTX *)0x0;
          goto LAB_001287dc;
        }
        r = BN_new();
        if (r == (BIGNUM *)0x0) {
          ctx = (BN_CTX *)0x0;
          goto LAB_001287dc;
        }
        ctx = BN_CTX_new();
        if ((ctx == (BN_CTX *)0x0) || (iVar1 = BN_mod_exp(r,a_00,p,m,ctx), iVar1 == 0))
        goto LAB_001287dc;
        iVar2 = iVar2 + 0x14;
        BN_CTX_free(ctx);
      }
      else {
        r = (BIGNUM *)BN_lebin2bn(iVar2,uVar3,0);
        if (r == (BIGNUM *)0x0) {
          p = (BIGNUM *)0x0;
          ctx = (BN_CTX *)0x0;
          goto LAB_001287dc;
        }
        iVar2 = iVar2 + uVar3;
        p = (BIGNUM *)0x0;
      }
      iVar1 = DSA_set0_pqg(key,m,a,a_00);
      if (iVar1 == 0) {
        ctx = (BN_CTX *)0x0;
        goto LAB_001287dc;
      }
      iVar1 = DSA_set0_key(key,r,p);
      if (iVar1 == 0) {
        a_00 = (BIGNUM *)0x0;
        m = (BIGNUM *)0x0;
        a = (BIGNUM *)0x0;
        ctx = (BN_CTX *)0x0;
        goto LAB_001287dc;
      }
      iVar1 = EVP_PKEY_set1_DSA(pkey,key);
      if (iVar1 != 0) {
        DSA_free(key);
        *param_1 = iVar2;
        return pkey;
      }
    }
  }
  r = (BIGNUM *)0x0;
  p = (BIGNUM *)0x0;
  a_00 = (BIGNUM *)0x0;
  a = (BIGNUM *)0x0;
  m = (BIGNUM *)0x0;
  ctx = (BN_CTX *)0x0;
LAB_001287dc:
  ERR_put_error(9,0x7f,0x41,"crypto/pem/pvkfmt.c",0x130);
  DSA_free(key);
  BN_free(m);
  BN_free(a);
  BN_free(a_00);
  BN_free(r);
  BN_free(p);
  EVP_PKEY_free(pkey);
  BN_CTX_free(ctx);
  return (EVP_PKEY *)0x0;
}
