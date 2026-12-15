// 功能：实现 DH_check_pub_key：检查条件或比较数据并返回判断结果；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_set_word、BN_cmp，操作全局量 LAB_00209c9e、LAB_00209ca0，根据条件分支处理，返回处理结果。
// 名称：DH_check_pub_key
// 地址：0x209c70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DH_check_pub_key(DH *dh,BIGNUM *pub_key,int *codes)

{
  BN_CTX *ctx;
  BIGNUM *a;
  int iVar1;
  BIGNUM *pBVar2;

  *codes = 0;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
  BN_CTX_start(ctx);
  a = BN_CTX_get(ctx);
  if ((a != (BIGNUM *)0x0) && (iVar1 = BN_set_word(a,1), iVar1 != 0)) {
    iVar1 = BN_cmp(pub_key,a);
    pBVar2 = dh->p;
    if (iVar1 < 1) {
      *codes = *codes | 1;
    }
    pBVar2 = BN_copy(a,pBVar2);
    if ((pBVar2 != (BIGNUM *)0x0) && (iVar1 = BN_sub_word(a,1), iVar1 != 0)) {
      iVar1 = BN_cmp(pub_key,a);
      pBVar2 = dh->q;
      if (-1 < iVar1) {
        *codes = *codes | 2;
      }
      if (pBVar2 != (BIGNUM *)0x0) {
        iVar1 = BN_mod_exp(a,pub_key,pBVar2,dh->p,ctx);
        if (iVar1 == 0) goto LAB_00209c9e;
        if (((a->top != 1) || (*a->d != 1)) || (a->neg != 0)) {
          iVar1 = 1;
          *codes = *codes | 4;
          goto LAB_00209ca0;
        }
      }
      iVar1 = 1;
      goto LAB_00209ca0;
    }
  }
LAB_00209c9e:
  iVar1 = 0;
LAB_00209ca0:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar1;
}
