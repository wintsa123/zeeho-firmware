// 功能：实现 EC_POINT_set_compressed_coordinates_GF2m：设置、写入或发送数据；调用 ERR_put_error、ERR_clear_error、BN_CTX_new、BN_CTX_start、BN_CTX_get，使用字符串 "ec_oct.c"，并访问全局量 LAB_001c8efe，根据条件分支处理。
// 名称：EC_POINT_set_compressed_coordinates_GF2m
// 地址：0x1c8ec4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint EC_POINT_set_compressed_coordinates_GF2m
               (EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  uint uVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  int iVar5;
  ulong uVar6;
  ulong *puVar7;
  uint uVar8;
  int *piVar9;
  BN_CTX *pBVar10;
  code *pcVar11;
  BIGNUM *pBStack_38;
  BIGNUM *pBStack_34;
  BIGNUM *pBStack_30;
  BIGNUM *pBStack_2c;

  piVar9 = *(int **)param_1;
  if ((code *)piVar9[0x13] == (code *)0x0) {
    if (-1 < *piVar9 << 0x1f) {
      ERR_put_error(0x10,0xba,0x42,"ec_oct.c",0x72);
      return 0;
    }
    if (piVar9 != *(int **)param_2) goto LAB_001c8efe;
  }
  else {
    if (piVar9 != *(int **)param_2) {
LAB_001c8efe:
      ERR_put_error(0x10,0xba,0x65,"ec_oct.c",0x77);
      return 0;
    }
    if (-1 < *piVar9 << 0x1f) {
                    /* WARNING: Could not recover jumptable at 0x001c8ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)piVar9[0x13])();
      return uVar1;
    }
  }
  if (piVar9[1] == 0x196) {
    ERR_clear_error();
    if (param_5 == (BN_CTX *)0x0) {
      param_5 = BN_CTX_new();
      if (param_5 == (BN_CTX *)0x0) {
        return 0;
      }
      BN_CTX_start(param_5);
      pBStack_34 = BN_CTX_get(param_5);
      pBVar2 = BN_CTX_get(param_5);
      pBStack_38 = BN_CTX_get(param_5);
      pBVar3 = BN_CTX_get(param_5);
      if (pBVar3 == (BIGNUM *)0x0) {
        BN_CTX_end(param_5);
        uVar1 = 0;
        goto LAB_00204460;
      }
      iVar5 = BN_nnmod(pBStack_38,param_3,(BIGNUM *)(param_1 + 0x48),param_5);
      if (iVar5 == 0) {
        BN_CTX_end(param_5);
        uVar1 = 0;
        goto LAB_00204460;
      }
      pBVar10 = param_5;
      if (param_4 != (BIGNUM *)0x0) {
        param_4 = (BIGNUM *)0x1;
      }
    }
    else {
      BN_CTX_start(param_5);
      pBStack_34 = BN_CTX_get(param_5);
      pBVar2 = BN_CTX_get(param_5);
      pBStack_38 = BN_CTX_get(param_5);
      pBVar3 = BN_CTX_get(param_5);
      if ((pBVar3 == (BIGNUM *)0x0) ||
         (iVar5 = BN_nnmod(pBStack_38,param_3,(BIGNUM *)(param_1 + 0x48),param_5), iVar5 == 0)) {
        BN_CTX_end(param_5);
        return 0;
      }
      pBVar10 = (BN_CTX *)0x0;
      if (param_4 != (BIGNUM *)0x0) {
        param_4 = (BIGNUM *)0x1;
      }
    }
    pBStack_2c = (BIGNUM *)(param_1 + 0x48);
    if (*(int *)(*(int *)param_1 + 0x94) == 0) {
      iVar5 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar2,param_3,param_5);
      if ((iVar5 == 0) ||
         (iVar5 = (**(code **)(*(int *)param_1 + 0x84))(param_1,pBStack_34,pBVar2,param_3,param_5),
         iVar5 == 0)) goto LAB_00204452;
LAB_0020433e:
      if (*(int *)(param_1 + 0x9c) == 0) {
        pcVar11 = *(code **)(*(int *)param_1 + 0x94);
        if (pcVar11 == (code *)0x0) {
          iVar5 = (**(code **)(*(int *)param_1 + 0x84))
                            (param_1,pBVar2,param_1 + 0x74,pBStack_38,param_5);
        }
        else {
          iVar5 = (*pcVar11)(param_1,pBVar2,param_1 + 0x74,param_5);
          if (iVar5 == 0) goto LAB_00204452;
          iVar5 = BN_mod_mul(pBVar2,pBVar2,pBStack_38,pBStack_2c,param_5);
        }
        if ((iVar5 != 0) &&
           (iVar5 = BN_mod_add_quick(pBStack_34,pBStack_34,pBVar2,pBStack_2c), iVar5 != 0))
        goto LAB_00204388;
        goto LAB_00204452;
      }
      iVar5 = BN_mod_lshift1_quick(pBVar2,pBStack_38,pBStack_2c);
      if ((iVar5 == 0) ||
         ((iVar5 = BN_mod_add_quick(pBVar2,pBVar2,pBStack_38,pBStack_2c), iVar5 == 0 ||
          (iVar5 = BN_mod_sub_quick(pBStack_34,pBStack_34,pBVar2,pBStack_2c), iVar5 == 0))))
      goto LAB_00204452;
LAB_00204388:
      pBVar4 = (BIGNUM *)(param_1 + 0x88);
      if (((*(code **)(*(int *)param_1 + 0x94) != (code *)0x0) &&
          (iVar5 = (**(code **)(*(int *)param_1 + 0x94))
                             (param_1,pBVar2,(BIGNUM *)(param_1 + 0x88),param_5), pBVar4 = pBVar2,
          iVar5 == 0)) ||
         (iVar5 = BN_mod_add_quick(pBStack_34,pBStack_34,pBVar4,pBStack_2c), iVar5 == 0))
      goto LAB_00204452;
      pBVar2 = BN_mod_sqrt(pBVar3,pBStack_34,pBStack_2c,param_5);
      if (pBVar2 == (BIGNUM *)0x0) {
        uVar6 = ERR_peek_last_error();
        if ((uVar6 >> 0x18 != 3) || ((uVar6 & 0xfff) != 0x6f)) {
          ERR_put_error(0x10,0xa9,3,"ecp_oct.c",0xa6);
          goto LAB_00204452;
        }
        ERR_clear_error();
        iVar5 = 0xa3;
LAB_0020454e:
        uVar1 = 0;
        ERR_put_error(0x10,0xa9,0x6e,"ecp_oct.c",iVar5);
      }
      else {
        if (pBVar3->top < 1) {
          if (param_4 != (BIGNUM *)0x0) {
            if (pBVar3->top != 0) goto LAB_002043e2;
            iVar5 = BN_kronecker(pBStack_38,pBStack_2c,param_5);
            if (iVar5 == -2) goto LAB_00204452;
            uVar1 = 0;
            if (iVar5 != 1) {
              iVar5 = 0xba;
              goto LAB_0020454e;
            }
            ERR_put_error(0x10,0xa9,0x6d,"ecp_oct.c",0xb4);
            goto LAB_00204456;
          }
        }
        else {
          puVar7 = pBVar3->d;
          if ((int)(*puVar7 << 0x1f) < 0) {
            if (param_4 != (BIGNUM *)0x0) goto LAB_0020455c;
LAB_002043e2:
            iVar5 = BN_usub(pBVar3,pBStack_2c,pBVar3);
            if (iVar5 == 0) goto LAB_00204452;
            if (0 < pBVar3->top) {
              puVar7 = pBVar3->d;
              goto LAB_0020451c;
            }
LAB_002043fa:
            pBVar2 = (BIGNUM *)0x0;
          }
          else {
            if (param_4 != (BIGNUM *)0x0) goto LAB_002043e2;
LAB_0020451c:
            if (-1 < (int)(*puVar7 << 0x1f)) goto LAB_002043fa;
            pBVar2 = (BIGNUM *)0x1;
          }
          if (pBVar2 != param_4) {
            uVar1 = 0;
            ERR_put_error(0x10,0xa9,0x44,"ecp_oct.c",0xc2);
            goto LAB_00204456;
          }
        }
LAB_0020455c:
        iVar5 = EC_POINT_set_affine_coordinates_GFp(param_1,param_2,pBStack_38,pBVar3,param_5);
        uVar1 = (uint)(iVar5 != 0);
      }
    }
    else {
      iVar5 = BN_mod_sqr(pBVar2,param_3,pBStack_2c,param_5);
      if ((iVar5 != 0) &&
         (iVar5 = BN_mod_mul(pBStack_34,pBVar2,param_3,pBStack_2c,param_5), iVar5 != 0))
      goto LAB_0020433e;
LAB_00204452:
      uVar1 = 0;
    }
LAB_00204456:
    BN_CTX_end(param_5);
    param_5 = pBVar10;
    if (pBVar10 == (BN_CTX *)0x0) {
      return uVar1;
    }
LAB_00204460:
    BN_CTX_free(param_5);
    return uVar1;
  }
  ERR_clear_error();
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(param_5);
    pBVar2 = BN_CTX_get(param_5);
    pBVar3 = BN_CTX_get(param_5);
    pBStack_30 = BN_CTX_get(param_5);
    pBVar4 = BN_CTX_get(param_5);
    if (pBVar4 == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      uVar1 = 0;
      goto LAB_00204b48;
    }
    iVar5 = BN_GF2m_mod_arr(pBVar3,param_3,param_1 + 0x5c);
    if (iVar5 == 0) {
      BN_CTX_end(param_5);
      uVar1 = 0;
      goto LAB_00204b48;
    }
    pBVar10 = param_5;
    if (param_4 != (BIGNUM *)0x0) {
      param_4 = (BIGNUM *)0x1;
    }
  }
  else {
    BN_CTX_start(param_5);
    pBVar2 = BN_CTX_get(param_5);
    pBVar3 = BN_CTX_get(param_5);
    pBStack_30 = BN_CTX_get(param_5);
    pBVar4 = BN_CTX_get(param_5);
    if ((pBVar4 == (BIGNUM *)0x0) ||
       (iVar5 = BN_GF2m_mod_arr(pBVar3,param_3,param_1 + 0x5c), iVar5 == 0)) {
      BN_CTX_end(param_5);
      return 0;
    }
    pBVar10 = (BN_CTX *)0x0;
    if (param_4 != (BIGNUM *)0x0) {
      param_4 = (BIGNUM *)0x1;
    }
  }
  pBStack_2c = (BIGNUM *)(param_1 + 0x5c);
  if (pBVar3->top == 0) {
    iVar5 = BN_GF2m_mod_sqrt_arr(pBStack_30,param_1 + 0x88,pBStack_2c,param_5);
    if (iVar5 == 0) goto LAB_00204b3e;
LAB_00204c08:
    iVar5 = EC_POINT_set_affine_coordinates_GF2m(param_1,param_2,pBVar3,pBStack_30,param_5);
    uVar1 = (uint)(iVar5 != 0);
  }
  else {
    iVar5 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar2,pBVar3,param_5);
    if ((((iVar5 != 0) &&
         (iVar5 = (**(code **)(*(int *)param_1 + 0x8c))
                            (param_1,pBVar2,param_1 + 0x88,pBVar2,param_5), iVar5 != 0)) &&
        (iVar5 = BN_GF2m_add(pBVar2,param_1 + 0x74,pBVar2), iVar5 != 0)) &&
       (iVar5 = BN_GF2m_add(pBVar2,pBVar3,pBVar2), iVar5 != 0)) {
      iVar5 = BN_GF2m_mod_solve_quad_arr(pBVar4,pBVar2,pBStack_2c,param_5);
      if (iVar5 == 0) {
        uVar6 = ERR_peek_last_error();
        uVar1 = 0;
        if ((uVar6 >> 0x18 == 3) && ((uVar6 & 0xfff) == 0x74)) {
          ERR_clear_error();
          ERR_put_error(0x10,0xa4,0x6e,"ec2_oct.c",0x8d);
        }
        else {
          ERR_put_error(0x10,0xa4,3,"ec2_oct.c",0x90);
        }
        goto LAB_00204b40;
      }
      uVar1 = pBVar4->top;
      if ((int)uVar1 < 1) {
        pBVar2 = (BIGNUM *)0x0;
        uVar8 = uVar1;
      }
      else {
        uVar8 = *pBVar4->d;
      }
      if (0 < (int)uVar1) {
        pBVar2 = (BIGNUM *)(uVar8 & 1);
      }
      iVar5 = (**(code **)(*(int *)param_1 + 0x84))(param_1,pBStack_30,pBVar3,pBVar4,param_5);
      if ((iVar5 != 0) &&
         ((pBVar2 == param_4 || (iVar5 = BN_GF2m_add(pBStack_30,pBStack_30,pBVar3), iVar5 != 0))))
      goto LAB_00204c08;
    }
LAB_00204b3e:
    uVar1 = 0;
  }
LAB_00204b40:
  BN_CTX_end(param_5);
  param_5 = pBVar10;
  if (pBVar10 == (BN_CTX *)0x0) {
    return uVar1;
  }
LAB_00204b48:
  BN_CTX_free(param_5);
  return uVar1;
}
