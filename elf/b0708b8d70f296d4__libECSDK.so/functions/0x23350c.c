// 功能：实现 ec_GFp_simple_add：设置、写入或发送数据；调用 EC_POINT_dbl、EC_POINT_is_at_infinity、EC_POINT_copy、BN_CTX_new、BN_CTX_start，操作全局量 LAB_002336a8、LAB_002337f8，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_simple_add
// 地址：0x23350c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int ec_GFp_simple_add(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,EC_POINT *param_4,
                     BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *a_03;
  BIGNUM *r;
  BIGNUM *r_00;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  code *pcVar5;
  code *pcVar6;
  BN_CTX *local_4c;

  if (param_3 == param_4) {
    iVar1 = EC_POINT_dbl(param_1,param_2,param_3,param_5);
    return iVar1;
  }
  iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar1 != 0) {
LAB_002336a8:
    iVar1 = EC_POINT_copy(param_2,param_4);
    return iVar1;
  }
  iVar1 = EC_POINT_is_at_infinity(param_1,param_4);
  if (iVar1 != 0) {
    param_4 = param_3;
    goto LAB_002336a8;
  }
  pcVar5 = *(code **)(*(int *)param_1 + 0x84);
  pcVar6 = *(code **)(*(int *)param_1 + 0x88);
  iVar1 = 0;
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return 0;
    }
    local_4c = param_5;
  }
  else {
    local_4c = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_5);
  a = BN_CTX_get(param_5);
  a_00 = BN_CTX_get(param_5);
  a_01 = BN_CTX_get(param_5);
  a_02 = BN_CTX_get(param_5);
  a_03 = BN_CTX_get(param_5);
  r = BN_CTX_get(param_5);
  r_00 = BN_CTX_get(param_5);
  if (r_00 != (BIGNUM *)0x0) {
    if (*(int *)(param_4 + 0x40) == 0) {
      iVar2 = (*pcVar6)(param_1,a,param_4 + 0x2c,param_5);
      if (((iVar2 != 0) && (iVar2 = (*pcVar5)(param_1,a_00,param_3 + 4,a,param_5), iVar2 != 0)) &&
         (iVar2 = (*pcVar5)(param_1,a,a,param_4 + 0x2c,param_5), iVar2 != 0)) {
        pBVar3 = (BIGNUM *)(*pcVar5)(param_1,a_01,param_3 + 0x18,a,param_5);
        goto joined_r0x002335f6;
      }
    }
    else {
      pBVar3 = BN_copy(a_00,(BIGNUM *)(param_3 + 4));
      if (pBVar3 != (BIGNUM *)0x0) {
        pBVar3 = BN_copy(a_01,(BIGNUM *)(param_3 + 0x18));
joined_r0x002335f6:
        if (pBVar3 != (BIGNUM *)0x0) {
          if (*(int *)(param_3 + 0x40) == 0) {
            iVar2 = (*pcVar6)(param_1,a,param_3 + 0x2c,param_5);
            if (((iVar2 != 0) && (iVar2 = (*pcVar5)(param_1,a_02,param_4 + 4,a,param_5), iVar2 != 0)
                ) && (iVar2 = (*pcVar5)(param_1,a,a,param_3 + 0x2c,param_5), iVar2 != 0)) {
              pBVar3 = (BIGNUM *)(*pcVar5)(param_1,a_03,param_4 + 0x18,a,param_5);
              goto joined_r0x00233654;
            }
          }
          else {
            pBVar3 = BN_copy(a_02,(BIGNUM *)(param_4 + 4));
            if (pBVar3 != (BIGNUM *)0x0) {
              pBVar3 = BN_copy(a_03,(BIGNUM *)(param_4 + 0x18));
joined_r0x00233654:
              if (pBVar3 != (BIGNUM *)0x0) {
                pBVar3 = (BIGNUM *)(param_1 + 0x48);
                iVar2 = BN_mod_sub_quick(r,a_00,a_02,pBVar3);
                if ((iVar2 != 0) && (iVar2 = BN_mod_sub_quick(r_00,a_01,a_03,pBVar3), iVar2 != 0)) {
                  if (r->top == 0) {
                    if (r_00->top == 0) {
                      BN_CTX_end(param_5);
                      iVar1 = EC_POINT_dbl(param_1,param_2,param_3,param_5);
                      goto LAB_002337f8;
                    }
                    iVar1 = 1;
                    BN_set_word((BIGNUM *)(param_2 + 0x2c),0);
                    *(undefined4 *)(param_2 + 0x40) = 0;
                  }
                  else {
                    iVar2 = BN_mod_add_quick(a_00,a_00,a_02,pBVar3);
                    if ((iVar2 != 0) &&
                       (iVar2 = BN_mod_add_quick(a_01,a_01,a_03,pBVar3), iVar2 != 0)) {
                      if (*(int *)(param_3 + 0x40) == 0) {
                        if (*(int *)(param_4 + 0x40) == 0) {
                          pBVar4 = (BIGNUM *)
                                   (*pcVar5)(param_1,a,(BIGNUM *)(param_3 + 0x2c),param_4 + 0x2c,
                                             param_5);
                        }
                        else {
                          pBVar4 = BN_copy(a,(BIGNUM *)(param_3 + 0x2c));
                        }
joined_r0x00233878:
                        if (pBVar4 == (BIGNUM *)0x0) goto LAB_002337f2;
                        pBVar4 = (BIGNUM *)(*pcVar5)(param_1,param_2 + 0x2c,a,r,param_5);
                      }
                      else {
                        if (*(int *)(param_4 + 0x40) == 0) {
                          pBVar4 = BN_copy(a,(BIGNUM *)(param_4 + 0x2c));
                          goto joined_r0x00233878;
                        }
                        pBVar4 = BN_copy((BIGNUM *)(param_2 + 0x2c),r);
                      }
                      if (pBVar4 != (BIGNUM *)0x0) {
                        *(undefined4 *)(param_2 + 0x40) = 0;
                        iVar2 = (*pcVar6)(param_1,a,r_00,param_5);
                        if (((iVar2 != 0) && (iVar2 = (*pcVar6)(param_1,a_03,r,param_5), iVar2 != 0)
                            ) && (iVar2 = (*pcVar5)(param_1,a_02,a_00,a_03,param_5), iVar2 != 0)) {
                          iVar2 = BN_mod_sub_quick((BIGNUM *)(param_2 + 4),a,a_02,pBVar3);
                          if (((((iVar2 != 0) &&
                                (iVar2 = BN_mod_lshift1_quick(a,(BIGNUM *)(param_2 + 4),pBVar3),
                                iVar2 != 0)) &&
                               ((iVar2 = BN_mod_sub_quick(a,a_02,a,pBVar3), iVar2 != 0 &&
                                ((iVar2 = (*pcVar5)(param_1,a,a,r_00,param_5), iVar2 != 0 &&
                                 (iVar2 = (*pcVar5)(param_1,r,a_03,r,param_5), iVar2 != 0)))))) &&
                              (iVar2 = (*pcVar5)(param_1,a_00,a_01,r,param_5), iVar2 != 0)) &&
                             ((iVar2 = BN_mod_sub_quick(a,a,a_00,pBVar3), iVar2 != 0 &&
                              (((a->top < 1 || (-1 < (int)(*a->d << 0x1f))) ||
                               (iVar2 = BN_add(a,a,pBVar3), iVar2 != 0)))))) {
                            iVar2 = BN_rshift1((BIGNUM *)(param_2 + 0x18),a);
                            iVar1 = 0;
                            if (iVar2 != 0) {
                              iVar1 = 1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002337f2:
  BN_CTX_end(param_5);
LAB_002337f8:
  if (local_4c != (BN_CTX *)0x0) {
    BN_CTX_free(local_4c);
  }
  return iVar1;
}
