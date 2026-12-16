// 功能：实现 DHparams_dup：处理相关业务逻辑；调用 DH_new、BN_dup、BN_free、DH_free、CRYPTO_free，操作全局量 LAB_0020ad3c，根据条件分支处理，返回处理结果。
// 名称：DHparams_dup
// 地址：0x20ac9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DH * DHparams_dup(DH *param_1)

{
  DH *dh;
  BIGNUM *pBVar1;
  uchar *puVar2;
  BIGNUM *pBVar3;

  dh = DH_new();
  if (dh != (DH *)0x0) {
    pBVar3 = param_1->q;
    if (param_1->p == (BIGNUM *)0x0) {
      pBVar1 = (BIGNUM *)0x0;
    }
    else {
      pBVar1 = BN_dup(param_1->p);
      if (pBVar1 == (BIGNUM *)0x0) goto LAB_0020ad3c;
    }
    if (dh->p != (BIGNUM *)0x0) {
      BN_free(dh->p);
    }
    dh->p = pBVar1;
    pBVar1 = (BIGNUM *)0x0;
    if ((param_1->g != (BIGNUM *)0x0) && (pBVar1 = BN_dup(param_1->g), pBVar1 == (BIGNUM *)0x0)) {
LAB_0020ad3c:
      DH_free(dh);
      return (DH *)0x0;
    }
    if (dh->g != (BIGNUM *)0x0) {
      BN_free(dh->g);
    }
    dh->g = pBVar1;
    if (pBVar3 == (BIGNUM *)0x0) {
      dh->length = param_1->length;
    }
    else {
      if (param_1->q == (BIGNUM *)0x0) {
        pBVar3 = (BIGNUM *)0x0;
      }
      else {
        pBVar3 = BN_dup(param_1->q);
        if (pBVar3 == (BIGNUM *)0x0) goto LAB_0020ad3c;
      }
      if (dh->q != (BIGNUM *)0x0) {
        BN_free(dh->q);
      }
      dh->q = pBVar3;
      pBVar3 = (BIGNUM *)0x0;
      if ((param_1->j != (BIGNUM *)0x0) && (pBVar3 = BN_dup(param_1->j), pBVar3 == (BIGNUM *)0x0))
      goto LAB_0020ad3c;
      if (dh->j != (BIGNUM *)0x0) {
        BN_free(dh->j);
      }
      dh->j = pBVar3;
      if (dh->seed != (uchar *)0x0) {
        CRYPTO_free(dh->seed);
        dh->seed = (uchar *)0x0;
        dh->seedlen = 0;
      }
      if (param_1->seed != (uchar *)0x0) {
        puVar2 = BUF_memdup(param_1->seed,param_1->seedlen);
        dh->seed = puVar2;
        if (puVar2 == (uchar *)0x0) goto LAB_0020ad3c;
        dh->seedlen = param_1->seedlen;
      }
    }
  }
  return dh;
}
