// 功能：实现 ec_GFp_simple_group_check_discriminant：检查条件或比较数据并返回判断结果；调用 BN_CTX_new、ERR_put_error、BN_CTX_start、BN_CTX_get、BN_CTX_end，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_00232916，根据条件分支处理。
// 名称：ec_GFp_simple_group_check_discriminant
// 地址：0x23289c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GFp_simple_group_check_discriminant(int *param_1,BN_CTX *param_2)

{
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *pBVar1;
  int iVar2;
  BN_CTX *pBVar3;
  bool bVar4;

  if (param_2 == (BN_CTX *)0x0) {
    param_2 = BN_CTX_new();
    if (param_2 == (BN_CTX *)0x0) {
      ERR_put_error(0x10,0xa5,0x41,"ecp_smpl.c",0x12a);
      return false;
    }
    BN_CTX_start(param_2);
    a = BN_CTX_get(param_2);
    a_00 = BN_CTX_get(param_2);
    r = BN_CTX_get(param_2);
    r_00 = BN_CTX_get(param_2);
    pBVar1 = BN_CTX_get(param_2);
    if (pBVar1 == (BIGNUM *)0x0) {
      BN_CTX_end(param_2);
      bVar4 = false;
      goto LAB_00232916;
    }
    pBVar3 = param_2;
  }
  else {
    BN_CTX_start(param_2);
    a = BN_CTX_get(param_2);
    a_00 = BN_CTX_get(param_2);
    r = BN_CTX_get(param_2);
    r_00 = BN_CTX_get(param_2);
    pBVar1 = BN_CTX_get(param_2);
    pBVar3 = (BN_CTX *)0x0;
    if (pBVar1 == (BIGNUM *)0x0) {
      BN_CTX_end(param_2);
      return false;
    }
  }
  if (*(code **)(*param_1 + 0x94) == (code *)0x0) {
    pBVar1 = BN_copy(a,(BIGNUM *)(param_1 + 0x1d));
    if ((pBVar1 != (BIGNUM *)0x0) &&
       (pBVar1 = BN_copy(a_00,(BIGNUM *)(param_1 + 0x22)), pBVar1 != (BIGNUM *)0x0))
    goto LAB_0023294c;
LAB_00232908:
    bVar4 = false;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x94))(param_1,a,(BIGNUM *)(param_1 + 0x1d),param_2);
    if ((iVar2 == 0) ||
       (iVar2 = (**(code **)(*param_1 + 0x94))(param_1,a_00,param_1 + 0x22,param_2), iVar2 == 0))
    goto LAB_00232908;
LAB_0023294c:
    iVar2 = a_00->top;
    if (a->top == 0) {
LAB_002329fc:
      bVar4 = iVar2 != 0;
    }
    else {
      if (iVar2 != 0) {
        pBVar1 = (BIGNUM *)(param_1 + 0x12);
        iVar2 = BN_mod_sqr(r,a,pBVar1,param_2);
        if ((((iVar2 == 0) || (iVar2 = BN_mod_mul(r_00,r,a,pBVar1,param_2), iVar2 == 0)) ||
            (iVar2 = BN_lshift(r,r_00,2), iVar2 == 0)) ||
           (((iVar2 = BN_mod_sqr(r_00,a_00,pBVar1,param_2), iVar2 == 0 ||
             (iVar2 = BN_mul_word(r_00,0x1b), iVar2 == 0)) ||
            (iVar2 = BN_mod_add(a,r,r_00,pBVar1,param_2), iVar2 == 0)))) goto LAB_00232908;
        iVar2 = a->top;
        goto LAB_002329fc;
      }
      bVar4 = true;
    }
  }
  BN_CTX_end(param_2);
  param_2 = pBVar3;
  if (pBVar3 == (BN_CTX *)0x0) {
    return bVar4;
  }
LAB_00232916:
  BN_CTX_free(param_2);
  return bVar4;
}
