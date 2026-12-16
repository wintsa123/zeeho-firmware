// 功能：实现 ec_GFp_simple_set_compressed_coordinates：设置、写入或发送数据；调用 ERR_clear_error、BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_CTX_end，使用字符串 "ecp_oct.c"，并访问全局量 LAB_00204460，根据条件分支处理。
// 名称：ec_GFp_simple_set_compressed_coordinates
// 地址：0x204298
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GFp_simple_set_compressed_coordinates
               (EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,int param_4,BN_CTX *param_5)

{
  BIGNUM *pBVar1;
  BIGNUM *ret;
  int iVar2;
  ulong uVar3;
  BIGNUM *b;
  ulong *puVar4;
  BN_CTX *pBVar5;
  code *pcVar6;
  bool bVar7;
  BIGNUM *local_38;
  BIGNUM *local_34;
  BIGNUM *local_2c;

  ERR_clear_error();
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return false;
    }
    BN_CTX_start(param_5);
    local_34 = BN_CTX_get(param_5);
    pBVar1 = BN_CTX_get(param_5);
    local_38 = BN_CTX_get(param_5);
    ret = BN_CTX_get(param_5);
    if (ret == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      bVar7 = false;
      goto LAB_00204460;
    }
    iVar2 = BN_nnmod(local_38,param_3,(BIGNUM *)(param_1 + 0x48),param_5);
    if (iVar2 == 0) {
      BN_CTX_end(param_5);
      bVar7 = false;
      goto LAB_00204460;
    }
    pBVar5 = param_5;
    if (param_4 != 0) {
      param_4 = 1;
    }
  }
  else {
    BN_CTX_start(param_5);
    local_34 = BN_CTX_get(param_5);
    pBVar1 = BN_CTX_get(param_5);
    local_38 = BN_CTX_get(param_5);
    ret = BN_CTX_get(param_5);
    if ((ret == (BIGNUM *)0x0) ||
       (iVar2 = BN_nnmod(local_38,param_3,(BIGNUM *)(param_1 + 0x48),param_5), iVar2 == 0)) {
      BN_CTX_end(param_5);
      return false;
    }
    pBVar5 = (BN_CTX *)0x0;
    if (param_4 != 0) {
      param_4 = 1;
    }
  }
  local_2c = (BIGNUM *)(param_1 + 0x48);
  if (*(int *)(*(int *)param_1 + 0x94) == 0) {
    iVar2 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar1,param_3,param_5);
    if ((iVar2 == 0) ||
       (iVar2 = (**(code **)(*(int *)param_1 + 0x84))(param_1,local_34,pBVar1,param_3,param_5),
       iVar2 == 0)) goto LAB_00204452;
LAB_0020433e:
    if (*(int *)(param_1 + 0x9c) == 0) {
      pcVar6 = *(code **)(*(int *)param_1 + 0x94);
      if (pcVar6 == (code *)0x0) {
        iVar2 = (**(code **)(*(int *)param_1 + 0x84))
                          (param_1,pBVar1,param_1 + 0x74,local_38,param_5);
      }
      else {
        iVar2 = (*pcVar6)(param_1,pBVar1,param_1 + 0x74,param_5);
        if (iVar2 == 0) goto LAB_00204452;
        iVar2 = BN_mod_mul(pBVar1,pBVar1,local_38,local_2c,param_5);
      }
      if ((iVar2 != 0) && (iVar2 = BN_mod_add_quick(local_34,local_34,pBVar1,local_2c), iVar2 != 0))
      goto LAB_00204388;
      goto LAB_00204452;
    }
    iVar2 = BN_mod_lshift1_quick(pBVar1,local_38,local_2c);
    if ((iVar2 == 0) ||
       ((iVar2 = BN_mod_add_quick(pBVar1,pBVar1,local_38,local_2c), iVar2 == 0 ||
        (iVar2 = BN_mod_sub_quick(local_34,local_34,pBVar1,local_2c), iVar2 == 0))))
    goto LAB_00204452;
LAB_00204388:
    b = (BIGNUM *)(param_1 + 0x88);
    if (((*(code **)(*(int *)param_1 + 0x94) != (code *)0x0) &&
        (iVar2 = (**(code **)(*(int *)param_1 + 0x94))
                           (param_1,pBVar1,(BIGNUM *)(param_1 + 0x88),param_5), b = pBVar1,
        iVar2 == 0)) || (iVar2 = BN_mod_add_quick(local_34,local_34,b,local_2c), iVar2 == 0))
    goto LAB_00204452;
    pBVar1 = BN_mod_sqrt(ret,local_34,local_2c,param_5);
    if (pBVar1 == (BIGNUM *)0x0) {
      uVar3 = ERR_peek_last_error();
      if ((uVar3 >> 0x18 != 3) || ((uVar3 & 0xfff) != 0x6f)) {
        ERR_put_error(0x10,0xa9,3,"ecp_oct.c",0xa6);
        goto LAB_00204452;
      }
      ERR_clear_error();
      iVar2 = 0xa3;
LAB_0020454e:
      bVar7 = false;
      ERR_put_error(0x10,0xa9,0x6e,"ecp_oct.c",iVar2);
    }
    else {
      if (ret->top < 1) {
        if (param_4 != 0) {
          if (ret->top != 0) goto LAB_002043e2;
          iVar2 = BN_kronecker(local_38,local_2c,param_5);
          if (iVar2 == -2) goto LAB_00204452;
          bVar7 = false;
          if (iVar2 != 1) {
            iVar2 = 0xba;
            goto LAB_0020454e;
          }
          ERR_put_error(0x10,0xa9,0x6d,"ecp_oct.c",0xb4);
          goto LAB_00204456;
        }
      }
      else {
        puVar4 = ret->d;
        if ((int)(*puVar4 << 0x1f) < 0) {
          if (param_4 != 0) goto LAB_0020455c;
LAB_002043e2:
          iVar2 = BN_usub(ret,local_2c,ret);
          if (iVar2 == 0) goto LAB_00204452;
          if (0 < ret->top) {
            puVar4 = ret->d;
            goto LAB_0020451c;
          }
LAB_002043fa:
          iVar2 = 0;
        }
        else {
          if (param_4 != 0) goto LAB_002043e2;
LAB_0020451c:
          if (-1 < (int)(*puVar4 << 0x1f)) goto LAB_002043fa;
          iVar2 = 1;
        }
        if (iVar2 != param_4) {
          bVar7 = false;
          ERR_put_error(0x10,0xa9,0x44,"ecp_oct.c",0xc2);
          goto LAB_00204456;
        }
      }
LAB_0020455c:
      iVar2 = EC_POINT_set_affine_coordinates_GFp(param_1,param_2,local_38,ret,param_5);
      bVar7 = iVar2 != 0;
    }
  }
  else {
    iVar2 = BN_mod_sqr(pBVar1,param_3,local_2c,param_5);
    if ((iVar2 != 0) && (iVar2 = BN_mod_mul(local_34,pBVar1,param_3,local_2c,param_5), iVar2 != 0))
    goto LAB_0020433e;
LAB_00204452:
    bVar7 = false;
  }
LAB_00204456:
  BN_CTX_end(param_5);
  param_5 = pBVar5;
  if (pBVar5 == (BN_CTX *)0x0) {
    return bVar7;
  }
LAB_00204460:
  BN_CTX_free(param_5);
  return bVar7;
}
