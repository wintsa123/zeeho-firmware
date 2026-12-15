// 功能：实现 BN_BLINDING_create_param：初始化、分配或创建对象并建立所需关联；调用 BN_BLINDING_new、BN_new、BN_free、BN_dup、BN_priv_rand_range，使用字符串 "crypto/bn/bn_blind.c"，并访问全局量 LAB_0008bb4c，根据条件分支处理。
// 名称：BN_BLINDING_create_param
// 地址：0x8baa8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BN_BLINDING *
BN_BLINDING_create_param
          (BN_BLINDING *b,BIGNUM *e,BIGNUM *m,BN_CTX *ctx,bn_mod_exp *bn_mod_exp,BN_MONT_CTX *m_ctx)

{
  BIGNUM *pBVar1;
  int iVar2;
  BN_BLINDING *b_00;
  int iVar3;
  int local_1c;

  b_00 = b;
  if ((b == (BN_BLINDING *)0x0) &&
     (b_00 = BN_BLINDING_new((BIGNUM *)0x0,(BIGNUM *)0x0,m), b_00 == (BN_BLINDING *)0x0))
  goto LAB_0008bb4c;
  if (*(int *)b_00 == 0) {
    pBVar1 = BN_new();
    *(BIGNUM **)b_00 = pBVar1;
    if (pBVar1 != (BIGNUM *)0x0) goto LAB_0008bac2;
  }
  else {
LAB_0008bac2:
    if (*(int *)(b_00 + 4) == 0) {
      pBVar1 = BN_new();
      *(BIGNUM **)(b_00 + 4) = pBVar1;
      if (pBVar1 == (BIGNUM *)0x0) goto LAB_0008bb1e;
    }
    if (e == (BIGNUM *)0x0) {
      pBVar1 = *(BIGNUM **)(b_00 + 8);
    }
    else {
      BN_free(*(BIGNUM **)(b_00 + 8));
      pBVar1 = BN_dup(e);
      *(BIGNUM **)(b_00 + 8) = pBVar1;
    }
    if (pBVar1 != (BIGNUM *)0x0) {
      if (bn_mod_exp != (bn_mod_exp *)0x0) {
        *(bn_mod_exp **)(b_00 + 0x20) = bn_mod_exp;
      }
      if (m_ctx != (BN_MONT_CTX *)0x0) {
        *(BN_MONT_CTX **)(b_00 + 0x1c) = m_ctx;
      }
      iVar3 = 0x21;
      do {
        iVar2 = BN_priv_rand_range(*(undefined4 *)b_00,*(undefined4 *)(b_00 + 0xc));
        if (iVar2 == 0) goto LAB_0008bb1e;
        iVar2 = FUN_0008e0fc(*(undefined4 *)(b_00 + 4),*(undefined4 *)b_00,
                             *(undefined4 *)(b_00 + 0xc),ctx,&local_1c);
        if (iVar2 != 0) {
          if ((*(code **)(b_00 + 0x20) == (code *)0x0) || (*(int *)(b_00 + 0x1c) == 0)) {
            iVar3 = BN_mod_exp(*(BIGNUM **)b_00,*(BIGNUM **)b_00,*(BIGNUM **)(b_00 + 8),
                               *(BIGNUM **)(b_00 + 0xc),ctx);
          }
          else {
            iVar3 = (**(code **)(b_00 + 0x20))
                              (*(undefined4 *)b_00,*(undefined4 *)b_00,*(undefined4 *)(b_00 + 8),
                               *(undefined4 *)(b_00 + 0xc),ctx,*(int *)(b_00 + 0x1c));
          }
          if (iVar3 != 0) {
            if (*(int *)(b_00 + 0x1c) == 0) {
              return b_00;
            }
            iVar3 = FUN_0009190c(*(undefined4 *)(b_00 + 4),*(undefined4 *)(b_00 + 4),
                                 *(int *)(b_00 + 0x1c),ctx);
            if ((iVar3 != 0) &&
               (iVar3 = FUN_0009190c(*(undefined4 *)b_00,*(undefined4 *)b_00,
                                     *(undefined4 *)(b_00 + 0x1c),ctx), iVar3 != 0)) {
              return b_00;
            }
          }
          goto LAB_0008bb1e;
        }
        if (local_1c == 0) goto LAB_0008bb1e;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      ERR_put_error(3,0x80,0x71,"crypto/bn/bn_blind.c",0x11d);
    }
  }
LAB_0008bb1e:
  if (b != (BN_BLINDING *)0x0) {
    return b_00;
  }
LAB_0008bb4c:
  BN_BLINDING_free(b_00);
  return (BN_BLINDING *)0x0;
}
