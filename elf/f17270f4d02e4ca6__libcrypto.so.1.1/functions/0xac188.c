// 功能：实现 DH_check：检查条件或比较数据并返回判断结果；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_is_word、BN_mod_word，操作全局量 LAB_000ac204、LAB_000ac236，根据条件分支处理，返回处理结果。
// 名称：DH_check
// 地址：0xac188
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DH_check(DH *dh,int *codes)

{
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *rem;
  BIGNUM *b;
  int iVar1;
  ulong uVar2;
  BIGNUM *a;

  *codes = 0;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
  BN_CTX_start(ctx);
  r = BN_CTX_get(ctx);
  rem = BN_CTX_get(ctx);
  if (rem != (BIGNUM *)0x0) {
    if (dh->q == (BIGNUM *)0x0) {
      iVar1 = BN_is_word(dh->g,2);
      if (iVar1 == 0) {
        iVar1 = BN_is_word(dh->g,5);
        if (iVar1 == 0) {
          *codes = *codes | 4;
        }
        else {
          uVar2 = BN_mod_word(dh->p,10);
          if (uVar2 == 0xffffffff) goto LAB_000ac204;
          if ((uVar2 & 0xfffffffb) != 3) goto LAB_000ac236;
        }
      }
      else {
        uVar2 = BN_mod_word(dh->p,0x18);
        if (uVar2 == 0xffffffff) goto LAB_000ac204;
        if (uVar2 != 0xb) {
LAB_000ac236:
          *codes = *codes | 8;
        }
      }
LAB_000ac23e:
      iVar1 = BN_is_prime_ex(dh->p,0,ctx,(BN_GENCB *)0x0);
      if (-1 < iVar1) {
        if (iVar1 == 0) {
          iVar1 = 1;
          *codes = *codes | 1;
          goto LAB_000ac206;
        }
        if (dh->q != (BIGNUM *)0x0) {
LAB_000ac2b2:
          iVar1 = 1;
          goto LAB_000ac206;
        }
        iVar1 = BN_rshift1(r,dh->p);
        if (iVar1 != 0) {
          iVar1 = BN_is_prime_ex(r,0,ctx,(BN_GENCB *)0x0);
          if (-1 < iVar1) {
            if (iVar1 == 0) {
              iVar1 = 1;
              *codes = *codes | 2;
              goto LAB_000ac206;
            }
            goto LAB_000ac2b2;
          }
        }
      }
    }
    else {
      a = dh->g;
      b = BN_value_one();
      iVar1 = BN_cmp(a,b);
      if ((iVar1 < 1) || (iVar1 = BN_cmp(dh->g,dh->p), -1 < iVar1)) {
LAB_000ac1d0:
        *codes = *codes | 8;
      }
      else {
        iVar1 = BN_mod_exp(r,dh->g,dh->q,dh->p,ctx);
        if (iVar1 == 0) goto LAB_000ac204;
        iVar1 = BN_is_one(r);
        if (iVar1 == 0) goto LAB_000ac1d0;
      }
      iVar1 = BN_is_prime_ex(dh->q,0,ctx,(BN_GENCB *)0x0);
      if (-1 < iVar1) {
        if (iVar1 == 0) {
          *codes = *codes | 0x10;
        }
        iVar1 = BN_div(r,rem,dh->p,dh->q,ctx);
        if (iVar1 != 0) {
          iVar1 = BN_is_one(rem);
          if (iVar1 == 0) {
            *codes = *codes | 0x20;
          }
          if ((dh->j != (BIGNUM *)0x0) && (iVar1 = BN_cmp(dh->j,r), iVar1 != 0)) {
            *codes = *codes | 0x40;
          }
          goto LAB_000ac23e;
        }
      }
    }
  }
LAB_000ac204:
  iVar1 = 0;
LAB_000ac206:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar1;
}
