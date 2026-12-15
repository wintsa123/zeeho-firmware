// 功能：实现 ec_GFp_simple_dbl：处理相关业务逻辑；调用 EC_POINT_is_at_infinity、BN_set_word、BN_CTX_new、BN_CTX_start、BN_CTX_get，操作全局量 LAB_00232d16，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_simple_dbl
// 地址：0x232c8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GFp_simple_dbl(EC_GROUP *param_1,int param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  int iVar1;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *pBVar2;
  code *pcVar3;
  BIGNUM *m;
  BIGNUM *pBVar4;
  code *pcVar5;
  BN_CTX *pBVar6;
  bool bVar7;
  BIGNUM *local_3c;
  BIGNUM *local_30;
  EC_POINT *local_2c;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar1 != 0) {
    BN_set_word((BIGNUM *)(param_2 + 0x2c),0);
    *(undefined4 *)(param_2 + 0x40) = 0;
    return true;
  }
  pcVar3 = *(code **)(*(int *)param_1 + 0x84);
  pcVar5 = *(code **)(*(int *)param_1 + 0x88);
  bVar7 = false;
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return false;
    }
    BN_CTX_start(param_4);
    r = BN_CTX_get(param_4);
    local_3c = BN_CTX_get(param_4);
    local_30 = BN_CTX_get(param_4);
    r_00 = BN_CTX_get(param_4);
    if (r_00 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      goto LAB_00232d16;
    }
    pBVar6 = param_4;
  }
  else {
    BN_CTX_start(param_4);
    r = BN_CTX_get(param_4);
    local_3c = BN_CTX_get(param_4);
    local_30 = BN_CTX_get(param_4);
    r_00 = BN_CTX_get(param_4);
    pBVar6 = (BN_CTX *)0x0;
    if (r_00 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      return false;
    }
  }
  m = (BIGNUM *)(param_1 + 0x48);
  if (*(int *)(param_3 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x9c) == 0) {
      iVar1 = (*pcVar5)(param_1,r,param_3 + 4,param_4);
      if ((((iVar1 != 0) && (iVar1 = BN_mod_lshift1_quick(local_3c,r,m), iVar1 != 0)) &&
          ((iVar1 = BN_mod_add_quick(r,r,local_3c,m), iVar1 != 0 &&
           ((iVar1 = (*pcVar5)(param_1,local_3c,param_3 + 0x2c,param_4), iVar1 != 0 &&
            (iVar1 = (*pcVar5)(param_1,local_3c,local_3c,param_4), iVar1 != 0)))))) &&
         (iVar1 = (*pcVar3)(param_1,local_3c,local_3c,param_1 + 0x74,param_4), iVar1 != 0)) {
        iVar1 = BN_mod_add_quick(local_3c,local_3c,r,m);
        goto joined_r0x00232f48;
      }
    }
    else {
      iVar1 = (*pcVar5)(param_1,local_3c,param_3 + 0x2c,param_4);
      if (iVar1 != 0) {
        iVar1 = BN_mod_add_quick(r,(BIGNUM *)(param_3 + 4),local_3c,m);
        if ((((iVar1 != 0) &&
             (iVar1 = BN_mod_sub_quick(local_30,(BIGNUM *)(param_3 + 4),local_3c,m), iVar1 != 0)) &&
            (iVar1 = (*pcVar3)(param_1,local_3c,r,local_30,param_4), iVar1 != 0)) &&
           (iVar1 = BN_mod_lshift1_quick(r,local_3c,m), iVar1 != 0)) {
          iVar1 = BN_mod_add_quick(local_3c,r,local_3c,m);
          goto joined_r0x00232f48;
        }
      }
    }
  }
  else {
    iVar1 = (*pcVar5)(param_1,r,param_3 + 4,param_4);
    if (((iVar1 != 0) && (iVar1 = BN_mod_lshift1_quick(local_3c,r,m), iVar1 != 0)) &&
       (iVar1 = BN_mod_add_quick(r,r,local_3c,m), iVar1 != 0)) {
      iVar1 = BN_mod_add_quick(local_3c,r,(BIGNUM *)(param_1 + 0x74),m);
joined_r0x00232f48:
      if (iVar1 != 0) {
        local_2c = param_3 + 4;
        pBVar4 = (BIGNUM *)(param_3 + 0x18);
        if (*(int *)(param_3 + 0x40) == 0) {
          pBVar2 = (BIGNUM *)(*pcVar3)(param_1,r,pBVar4,param_3 + 0x2c,param_4);
        }
        else {
          pBVar2 = BN_copy(r,pBVar4);
        }
        if ((pBVar2 != (BIGNUM *)0x0) &&
           (iVar1 = BN_mod_lshift1_quick((BIGNUM *)(param_2 + 0x2c),r,m), iVar1 != 0)) {
          *(undefined4 *)(param_2 + 0x40) = 0;
          iVar1 = (*pcVar5)(param_1,r_00,pBVar4,param_4);
          if (((iVar1 != 0) &&
              ((iVar1 = (*pcVar3)(param_1,local_30,local_2c,r_00,param_4), iVar1 != 0 &&
               (iVar1 = BN_mod_lshift_quick(local_30,local_30,2,m), iVar1 != 0)))) &&
             (iVar1 = BN_mod_lshift1_quick(r,local_30,m), iVar1 != 0)) {
            pBVar4 = (BIGNUM *)(param_2 + 4);
            iVar1 = (*pcVar5)(param_1,pBVar4,local_3c,param_4);
            if (((((iVar1 != 0) && (iVar1 = BN_mod_sub_quick(pBVar4,pBVar4,r,m), iVar1 != 0)) &&
                 (iVar1 = (*pcVar5)(param_1,r,r_00,param_4), iVar1 != 0)) &&
                ((iVar1 = BN_mod_lshift_quick(r_00,r,3,m), iVar1 != 0 &&
                 (iVar1 = BN_mod_sub_quick(r,local_30,pBVar4,m), iVar1 != 0)))) &&
               (iVar1 = (*pcVar3)(param_1,r,local_3c,r,param_4), iVar1 != 0)) {
              iVar1 = BN_mod_sub_quick((BIGNUM *)(param_2 + 0x18),r,r_00,m);
              bVar7 = iVar1 != 0;
            }
          }
        }
      }
    }
  }
  BN_CTX_end(param_4);
  param_4 = pBVar6;
  if (pBVar6 == (BN_CTX *)0x0) {
    return bVar7;
  }
LAB_00232d16:
  BN_CTX_free(param_4);
  return bVar7;
}
