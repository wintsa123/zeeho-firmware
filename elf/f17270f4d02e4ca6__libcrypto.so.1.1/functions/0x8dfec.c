// 功能：实现 BN_gcd：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_copy、BN_CTX_end、BN_cmp，操作全局量 LAB_0008e092、LAB_0008e058，根据条件分支处理，包含循环遍历。
// 名称：BN_gcd
// 地址：0x8dfec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_gcd(BIGNUM *r,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  BIGNUM *a_00;
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  int iVar3;
  int iVar4;

  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  pBVar1 = BN_CTX_get(ctx);
  if (((pBVar1 == (BIGNUM *)0x0) || (pBVar2 = BN_copy(a_00,a), pBVar2 == (BIGNUM *)0x0)) ||
     (pBVar2 = BN_copy(pBVar1,b), pBVar2 == (BIGNUM *)0x0)) {
LAB_0008e092:
    BN_CTX_end(ctx);
    return 0;
  }
  iVar4 = 0;
  a_00->neg = 0;
  pBVar1->neg = 0;
  iVar3 = BN_cmp(a_00,pBVar1);
  do {
    if (iVar3 < 0) {
      pBVar2 = pBVar1;
      pBVar1 = a_00;
    }
    else {
      pBVar2 = a_00;
    }
    iVar3 = BN_is_zero(pBVar1);
    while( true ) {
      if (iVar3 != 0) {
        if ((iVar4 == 0) || (iVar4 = BN_lshift(pBVar2,pBVar2,iVar4), iVar4 != 0)) {
          pBVar1 = BN_copy(r,pBVar2);
          BN_CTX_end(ctx);
          return (uint)(pBVar1 != (BIGNUM *)0x0);
        }
        goto LAB_0008e092;
      }
      iVar3 = BN_is_odd(pBVar2);
      if (iVar3 != 0) {
        iVar3 = BN_is_odd(pBVar1);
        if (iVar3 == 0) {
          iVar3 = BN_rshift1(pBVar1,pBVar1);
          if (iVar3 != 0) goto LAB_0008e058;
          goto LAB_0008e092;
        }
        iVar3 = BN_sub(pBVar2,pBVar2,pBVar1);
        if (iVar3 == 0) goto LAB_0008e092;
        iVar3 = BN_rshift1(pBVar2,pBVar2);
        goto joined_r0x0008e090;
      }
      iVar3 = BN_is_odd(pBVar1);
      if (iVar3 != 0) break;
      iVar3 = BN_rshift1(pBVar2,pBVar2);
      if ((iVar3 == 0) || (iVar3 = BN_rshift1(pBVar1,pBVar1), iVar3 == 0)) goto LAB_0008e092;
      iVar4 = iVar4 + 1;
      iVar3 = BN_is_zero(pBVar1);
    }
    iVar3 = BN_rshift1(pBVar2,pBVar2);
joined_r0x0008e090:
    if (iVar3 == 0) goto LAB_0008e092;
LAB_0008e058:
    iVar3 = BN_cmp(pBVar2,pBVar1);
    a_00 = pBVar2;
  } while( true );
}
