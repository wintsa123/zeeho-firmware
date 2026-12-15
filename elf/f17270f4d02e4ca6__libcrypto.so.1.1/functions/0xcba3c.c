// 功能：实现 EC_POINT_set_compressed_coordinates_GF2m：设置、写入或发送数据；调用 ERR_put_error、ERR_clear_error、BN_CTX_new、BN_CTX_start、BN_CTX_get，使用字符串 "crypto/ec/ec_oct.c"，并访问全局量 LAB_000c4048，根据条件分支处理。
// 名称：EC_POINT_set_compressed_coordinates_GF2m
// 地址：0xcba3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint EC_POINT_set_compressed_coordinates_GF2m
               (int *param_1,int *param_2,BIGNUM *param_3,int param_4,BN_CTX *param_5)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  code *pcVar9;
  uint uVar10;
  BN_CTX *pBVar11;

  piVar8 = (int *)*param_1;
  if (((code *)piVar8[0x14] == (code *)0x0) && (-1 < *piVar8 << 0x1f)) {
    ERR_put_error(0x10,0x127,0x42,"crypto/ec/ec_oct.c",0x17);
    return 0;
  }
  if ((piVar8 != (int *)*param_2) ||
     ((param_1[4] != 0 && (param_2[1] != 0 && param_1[4] != param_2[1])))) {
    ERR_put_error(0x10,0x127,0x65,"crypto/ec/ec_oct.c",0x1c);
    return 0;
  }
  if (-1 < *piVar8 << 0x1f) {
                    /* WARNING: Could not recover jumptable at 0x000cba22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar10 = (*(code *)piVar8[0x14])();
    return uVar10;
  }
  if (piVar8[1] != 0x196) {
    ERR_clear_error();
    pBVar11 = (BN_CTX *)0x0;
    if ((param_5 == (BN_CTX *)0x0) &&
       (param_5 = BN_CTX_new(), pBVar11 = param_5, param_5 == (BN_CTX *)0x0)) {
      return 0;
    }
    BN_CTX_start(param_5);
    pBVar1 = BN_CTX_get(param_5);
    pBVar2 = BN_CTX_get(param_5);
    pBVar3 = BN_CTX_get(param_5);
    pBVar4 = BN_CTX_get(param_5);
    if (pBVar4 != (BIGNUM *)0x0) {
      piVar8 = param_1 + 10;
      iVar5 = BN_GF2m_mod_arr(pBVar2,param_3,piVar8);
      if (iVar5 != 0) {
        iVar5 = BN_is_zero(pBVar2);
        if (iVar5 == 0) {
          iVar5 = (**(code **)(*param_1 + 0x8c))(param_1,pBVar1,pBVar2,param_5);
          if ((((iVar5 != 0) &&
               (iVar5 = (**(code **)(*param_1 + 0x90))(param_1,pBVar1,param_1[0x11],pBVar1,param_5),
               iVar5 != 0)) && (iVar5 = BN_GF2m_add(pBVar1,param_1[0x10],pBVar1), iVar5 != 0)) &&
             (iVar5 = BN_GF2m_add(pBVar1,pBVar2,pBVar1), iVar5 != 0)) {
            iVar5 = BN_GF2m_mod_solve_quad_arr(pBVar4,pBVar1,piVar8,param_5);
            if (iVar5 == 0) {
              uVar7 = ERR_peek_last_error();
              uVar10 = 0;
              if ((uVar7 >> 0x18 == 3) && ((uVar7 & 0xfff) == 0x74)) {
                ERR_clear_error();
                ERR_put_error(0x10,0xa4,0x6e,"crypto/ec/ec2_oct.c",0x51);
              }
              else {
                ERR_put_error(0x10,0xa4,3,"crypto/ec/ec2_oct.c",0x54);
              }
              goto LAB_000c4048;
            }
            iVar5 = BN_is_odd(pBVar4);
            iVar6 = (**(code **)(*param_1 + 0x88))(param_1,pBVar3,pBVar2,pBVar4,param_5);
            if (iVar6 != 0) {
              if ((param_4 != 0) != (iVar5 != 0)) {
                iVar5 = BN_GF2m_add(pBVar3,pBVar3,pBVar2);
                goto joined_r0x000c4102;
              }
              goto LAB_000c4128;
            }
          }
        }
        else {
          iVar5 = BN_GF2m_mod_sqrt_arr(pBVar3,param_1[0x11],piVar8,param_5);
joined_r0x000c4102:
          if (iVar5 != 0) {
LAB_000c4128:
            iVar5 = EC_POINT_set_affine_coordinates(param_1,param_2,pBVar2,pBVar3,param_5);
            uVar10 = (uint)(iVar5 != 0);
            goto LAB_000c4048;
          }
        }
      }
    }
    uVar10 = 0;
LAB_000c4048:
    BN_CTX_end(param_5);
    BN_CTX_free(pBVar11);
    return uVar10;
  }
  ERR_clear_error();
  pBVar11 = (BN_CTX *)0x0;
  if ((param_5 == (BN_CTX *)0x0) &&
     (param_5 = BN_CTX_new(), pBVar11 = param_5, param_5 == (BN_CTX *)0x0)) {
    return 0;
  }
  BN_CTX_start(param_5);
  pBVar1 = BN_CTX_get(param_5);
  pBVar2 = BN_CTX_get(param_5);
  pBVar3 = BN_CTX_get(param_5);
  pBVar4 = BN_CTX_get(param_5);
  if ((pBVar4 != (BIGNUM *)0x0) &&
     (iVar5 = BN_nnmod(pBVar3,param_3,(BIGNUM *)param_1[9],param_5), iVar5 != 0)) {
    if (*(int *)(*param_1 + 0x98) == 0) {
      iVar5 = (**(code **)(*param_1 + 0x8c))(param_1,pBVar2,param_3,param_5);
      if (iVar5 != 0) {
        iVar5 = (**(code **)(*param_1 + 0x88))(param_1,pBVar1,pBVar2,param_3,param_5);
        goto joined_r0x000f5aec;
      }
    }
    else {
      iVar5 = BN_mod_sqr(pBVar2,param_3,(BIGNUM *)param_1[9],param_5);
      if (iVar5 != 0) {
        iVar5 = BN_mod_mul(pBVar1,pBVar2,param_3,(BIGNUM *)param_1[9],param_5);
joined_r0x000f5aec:
        if (iVar5 != 0) {
          if (param_1[0x12] == 0) {
            pcVar9 = *(code **)(*param_1 + 0x98);
            if (pcVar9 == (code *)0x0) {
              iVar5 = (**(code **)(*param_1 + 0x88))(param_1,pBVar2,param_1[0x10],pBVar3,param_5);
            }
            else {
              iVar5 = (*pcVar9)(param_1,pBVar2,param_1[0x10],param_5);
              if (iVar5 == 0) goto LAB_000f5a9c;
              iVar5 = BN_mod_mul(pBVar2,pBVar2,pBVar3,(BIGNUM *)param_1[9],param_5);
            }
            if (iVar5 != 0) {
              iVar5 = BN_mod_add_quick(pBVar1,pBVar1,pBVar2,(BIGNUM *)param_1[9]);
              goto joined_r0x000f5b2c;
            }
          }
          else {
            iVar5 = BN_mod_lshift1_quick(pBVar2,pBVar3,(BIGNUM *)param_1[9]);
            if ((iVar5 != 0) &&
               (iVar5 = BN_mod_add_quick(pBVar2,pBVar2,pBVar3,(BIGNUM *)param_1[9]), iVar5 != 0)) {
              iVar5 = BN_mod_sub_quick(pBVar1,pBVar1,pBVar2,(BIGNUM *)param_1[9]);
joined_r0x000f5b2c:
              if (iVar5 != 0) {
                if (*(code **)(*param_1 + 0x98) == (code *)0x0) {
                  iVar5 = BN_mod_add_quick(pBVar1,pBVar1,(BIGNUM *)param_1[0x11],
                                           (BIGNUM *)param_1[9]);
                }
                else {
                  iVar5 = (**(code **)(*param_1 + 0x98))(param_1,pBVar2,param_1[0x11],param_5);
                  if (iVar5 == 0) goto LAB_000f5a9c;
                  iVar5 = BN_mod_add_quick(pBVar1,pBVar1,pBVar2,(BIGNUM *)param_1[9]);
                }
                if (iVar5 != 0) {
                  pBVar1 = BN_mod_sqrt(pBVar4,pBVar1,(BIGNUM *)param_1[9],param_5);
                  if (pBVar1 == (BIGNUM *)0x0) {
                    uVar7 = ERR_peek_last_error();
                    if ((uVar7 >> 0x18 == 3) && ((uVar7 & 0xfff) == 0x6f)) {
                      ERR_clear_error();
                      ERR_put_error(0x10,0xa9,0x6e,"crypto/ec/ecp_oct.c",0x6b);
                      uVar10 = 0;
                      goto LAB_000f5a9e;
                    }
                    ERR_put_error(0x10,0xa9,3,"crypto/ec/ecp_oct.c",0x6e);
                  }
                  else {
                    uVar10 = BN_is_odd(pBVar4);
                    if (uVar10 == (param_4 != 0)) {
LAB_000f5c1c:
                      uVar10 = BN_is_odd(pBVar4);
                      if (uVar10 == (param_4 != 0)) {
                        iVar5 = EC_POINT_set_affine_coordinates
                                          (param_1,param_2,pBVar3,pBVar4,param_5);
                        uVar10 = (uint)(iVar5 != 0);
                      }
                      else {
                        uVar10 = 0;
                        ERR_put_error(0x10,0xa9,0x44,"crypto/ec/ecp_oct.c",0x8a);
                      }
                      goto LAB_000f5a9e;
                    }
                    iVar5 = BN_is_zero(pBVar4);
                    if (iVar5 == 0) {
                      iVar5 = BN_usub(pBVar4,(BIGNUM *)param_1[9],pBVar4);
                      if (iVar5 != 0) goto LAB_000f5c1c;
                    }
                    else {
                      iVar5 = BN_kronecker(pBVar3,(BIGNUM *)param_1[9],param_5);
                      if (iVar5 != -2) {
                        if (iVar5 == 1) {
                          uVar10 = 0;
                          ERR_put_error(0x10,0xa9,0x6d,"crypto/ec/ecp_oct.c",0x7c);
                        }
                        else {
                          uVar10 = 0;
                          ERR_put_error(0x10,0xa9,0x6e,"crypto/ec/ecp_oct.c",0x82);
                        }
                        goto LAB_000f5a9e;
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
LAB_000f5a9c:
  uVar10 = 0;
LAB_000f5a9e:
  BN_CTX_end(param_5);
  BN_CTX_free(pBVar11);
  return uVar10;
}
