// 功能：实现 ec_GF2m_simple_set_compressed_coordinates：设置、写入或发送数据；调用 ERR_clear_error、BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_CTX_end，使用字符串 "ec2_oct.c"，并访问全局量 LAB_00204b48，根据条件分支处理。
// 名称：ec_GF2m_simple_set_compressed_coordinates
// 地址：0x204a9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GF2m_simple_set_compressed_coordinates
               (int *param_1,undefined4 param_2,undefined4 param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  BN_CTX *pBVar8;
  bool bVar9;
  BIGNUM *local_30;
  int *local_2c;

  ERR_clear_error();
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return false;
    }
    BN_CTX_start(param_5);
    pBVar1 = BN_CTX_get(param_5);
    pBVar2 = BN_CTX_get(param_5);
    local_30 = BN_CTX_get(param_5);
    pBVar3 = BN_CTX_get(param_5);
    if (pBVar3 == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      bVar9 = false;
      goto LAB_00204b48;
    }
    iVar4 = BN_GF2m_mod_arr(pBVar2,param_3,param_1 + 0x17);
    if (iVar4 == 0) {
      BN_CTX_end(param_5);
      bVar9 = false;
      goto LAB_00204b48;
    }
    pBVar8 = param_5;
    if (param_4 != (BIGNUM *)0x0) {
      param_4 = (BIGNUM *)0x1;
    }
  }
  else {
    BN_CTX_start(param_5);
    pBVar1 = BN_CTX_get(param_5);
    pBVar2 = BN_CTX_get(param_5);
    local_30 = BN_CTX_get(param_5);
    pBVar3 = BN_CTX_get(param_5);
    if ((pBVar3 == (BIGNUM *)0x0) ||
       (iVar4 = BN_GF2m_mod_arr(pBVar2,param_3,param_1 + 0x17), iVar4 == 0)) {
      BN_CTX_end(param_5);
      return false;
    }
    pBVar8 = (BN_CTX *)0x0;
    if (param_4 != (BIGNUM *)0x0) {
      param_4 = (BIGNUM *)0x1;
    }
  }
  local_2c = param_1 + 0x17;
  if (pBVar2->top == 0) {
    iVar4 = BN_GF2m_mod_sqrt_arr(local_30,param_1 + 0x22,local_2c,param_5);
    if (iVar4 == 0) goto LAB_00204b3e;
LAB_00204c08:
    iVar4 = EC_POINT_set_affine_coordinates_GF2m(param_1,param_2,pBVar2,local_30,param_5);
    bVar9 = iVar4 != 0;
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x88))(param_1,pBVar1,pBVar2,param_5);
    if ((((iVar4 != 0) &&
         (iVar4 = (**(code **)(*param_1 + 0x8c))(param_1,pBVar1,param_1 + 0x22,pBVar1,param_5),
         iVar4 != 0)) && (iVar4 = BN_GF2m_add(pBVar1,param_1 + 0x1d,pBVar1), iVar4 != 0)) &&
       (iVar4 = BN_GF2m_add(pBVar1,pBVar2,pBVar1), iVar4 != 0)) {
      iVar4 = BN_GF2m_mod_solve_quad_arr(pBVar3,pBVar1,local_2c,param_5);
      if (iVar4 == 0) {
        uVar5 = ERR_peek_last_error();
        bVar9 = false;
        if ((uVar5 >> 0x18 == 3) && ((uVar5 & 0xfff) == 0x74)) {
          ERR_clear_error();
          ERR_put_error(0x10,0xa4,0x6e,"ec2_oct.c",0x8d);
        }
        else {
          ERR_put_error(0x10,0xa4,3,"ec2_oct.c",0x90);
        }
        goto LAB_00204b40;
      }
      uVar6 = pBVar3->top;
      if ((int)uVar6 < 1) {
        pBVar1 = (BIGNUM *)0x0;
        uVar7 = uVar6;
      }
      else {
        uVar7 = *pBVar3->d;
      }
      if (0 < (int)uVar6) {
        pBVar1 = (BIGNUM *)(uVar7 & 1);
      }
      iVar4 = (**(code **)(*param_1 + 0x84))(param_1,local_30,pBVar2,pBVar3,param_5);
      if ((iVar4 != 0) &&
         ((pBVar1 == param_4 || (iVar4 = BN_GF2m_add(local_30,local_30,pBVar2), iVar4 != 0))))
      goto LAB_00204c08;
    }
LAB_00204b3e:
    bVar9 = false;
  }
LAB_00204b40:
  BN_CTX_end(param_5);
  param_5 = pBVar8;
  if (pBVar8 == (BN_CTX *)0x0) {
    return bVar9;
  }
LAB_00204b48:
  BN_CTX_free(param_5);
  return bVar9;
}
