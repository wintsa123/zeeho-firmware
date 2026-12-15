// 功能：实现 BN_kronecker：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_copy、BN_CTX_end、BN_is_zero，操作全局量 LAB_0009010a、LAB_00090100，根据条件分支处理，包含循环遍历。
// 名称：BN_kronecker
// 地址：0x900a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_kronecker(BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *pBVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  a_01 = BN_CTX_get(ctx);
  if (((a_01 == (BIGNUM *)0x0) || (pBVar1 = BN_copy(a_00,a), pBVar1 == (BIGNUM *)0x0)) ||
     (pBVar1 = BN_copy(a_01,b), pBVar1 == (BIGNUM *)0x0)) {
LAB_0009010a:
    BN_CTX_end(ctx);
    return -2;
  }
  iVar2 = BN_is_zero(a_01);
  if (iVar2 == 0) {
    iVar2 = BN_is_odd();
    iVar5 = 0;
    if (iVar2 == 0) {
      iVar3 = BN_is_odd(a_01);
      iVar2 = 0;
      if (iVar3 == 0) goto LAB_00090100;
    }
    while (iVar2 = BN_is_bit_set(a_01,iVar5), iVar2 == 0) {
      iVar5 = iVar5 + 1;
    }
    iVar2 = BN_rshift(a_01,a_01,iVar5);
    if (iVar2 == 0) goto LAB_0009010a;
    if (iVar5 << 0x1f < 0) {
      iVar5 = 0;
      if (a_00->top != 0) {
        iVar5 = *(int *)(&DAT_00179378 + (*a_00->d & 7) * 4);
      }
    }
    else {
      iVar5 = 1;
    }
    if (a_01->neg != 0) {
      a_01->neg = 0;
      if (a_00->neg != 0) {
        iVar5 = -iVar5;
      }
    }
    while( true ) {
      pBVar1 = a_00;
      iVar3 = BN_is_zero(pBVar1);
      iVar2 = 0;
      if (iVar3 != 0) break;
      while (iVar3 = BN_is_bit_set(pBVar1,iVar2), iVar3 == 0) {
        iVar2 = iVar2 + 1;
      }
      iVar3 = BN_rshift(pBVar1,pBVar1,iVar2);
      if (iVar3 == 0) goto LAB_0009010a;
      if (iVar2 << 0x1f < 0) {
        if (a_01->top == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(&DAT_00179378 + (*a_01->d & 7) * 4) * iVar5;
        }
      }
      if (pBVar1->neg == 0) {
        if (pBVar1->top != 0) {
          uVar4 = *pBVar1->d;
          goto LAB_000901b0;
        }
      }
      else {
        if (pBVar1->top == 0) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = ~*pBVar1->d;
        }
LAB_000901b0:
        if ((a_01->top != 0) && ((int)((uVar4 & *a_01->d) << 0x1e) < 0)) {
          iVar5 = -iVar5;
        }
      }
      iVar2 = BN_nnmod(a_01,a_01,pBVar1,ctx);
      if (iVar2 == 0) goto LAB_0009010a;
      pBVar1->neg = 0;
      a_00 = a_01;
      a_01 = pBVar1;
    }
    iVar3 = BN_is_one(a_01);
    iVar2 = 0;
    if (iVar3 != 0) {
      BN_CTX_end(ctx);
      return iVar5;
    }
  }
  else {
    iVar2 = BN_abs_is_word(a_00,1);
  }
LAB_00090100:
  BN_CTX_end(ctx);
  return iVar2;
}
