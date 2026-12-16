// 功能：实现 ec_GFp_simple_point_get_affine_coordinates：查询、读取或获取所需数据；调用 EC_POINT_is_at_infinity、ERR_put_error、BN_CTX_new、BN_CTX_start、BN_CTX_get，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_00232af4，根据条件分支处理。
// 名称：ec_GFp_simple_point_get_affine_coordinates
// 地址：0x232a40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GFp_simple_point_get_affine_coordinates
               (EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *r;
  BIGNUM *a;
  BIGNUM *n;
  bool bVar3;
  BN_CTX *local_38;
  BIGNUM *local_30;
  BIGNUM *local_2c;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 != 0) {
    ERR_put_error(0x10,0xa7,0x6a,"ecp_smpl.c",0x224);
    return false;
  }
  bVar3 = false;
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return false;
    }
    BN_CTX_start(param_5);
    pBVar2 = BN_CTX_get(param_5);
    local_30 = BN_CTX_get(param_5);
    local_2c = BN_CTX_get(param_5);
    r = BN_CTX_get(param_5);
    local_38 = param_5;
    if (r == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      goto LAB_00232af4;
    }
  }
  else {
    BN_CTX_start(param_5);
    pBVar2 = BN_CTX_get(param_5);
    local_30 = BN_CTX_get(param_5);
    local_2c = BN_CTX_get(param_5);
    r = BN_CTX_get(param_5);
    if (r == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      return false;
    }
    local_38 = (BN_CTX *)0x0;
  }
  a = (BIGNUM *)(param_2 + 0x2c);
  if (*(code **)(*(int *)param_1 + 0x94) == (code *)0x0) {
LAB_00232aa8:
    if (((a->top == 1) && (*a->d == 1)) && (a->neg == 0)) {
      if (*(code **)(*(int *)param_1 + 0x94) == (code *)0x0) {
        if ((param_3 == (BIGNUM *)0x0) ||
           (pBVar2 = BN_copy(param_3,(BIGNUM *)(param_2 + 4)), pBVar2 != (BIGNUM *)0x0)) {
          if (param_4 == (BIGNUM *)0x0) goto LAB_00232c34;
          pBVar2 = BN_copy(param_4,(BIGNUM *)(param_2 + 0x18));
          bVar3 = pBVar2 != (BIGNUM *)0x0;
        }
      }
      else if ((param_3 == (BIGNUM *)0x0) ||
              (iVar1 = (**(code **)(*(int *)param_1 + 0x94))(param_1,param_3,param_2 + 4,param_5),
              iVar1 != 0)) {
        if (param_4 == (BIGNUM *)0x0) {
LAB_00232c34:
          bVar3 = true;
        }
        else {
          iVar1 = (**(code **)(*(int *)param_1 + 0x94))(param_1,param_4,param_2 + 0x18,param_5);
          bVar3 = iVar1 != 0;
        }
      }
    }
    else {
      n = (BIGNUM *)(param_1 + 0x48);
      pBVar2 = BN_mod_inverse(local_30,a,n,param_5);
      if (pBVar2 == (BIGNUM *)0x0) {
        ERR_put_error(0x10,0xa7,3,"ecp_smpl.c",599);
      }
      else {
        if (*(int *)(*(int *)param_1 + 0x90) == 0) {
          iVar1 = (**(code **)(*(int *)param_1 + 0x88))(param_1,local_2c,local_30,param_5);
        }
        else {
          iVar1 = BN_mod_sqr(local_2c,local_30,n,param_5);
        }
        if ((iVar1 != 0) &&
           ((param_3 == (BIGNUM *)0x0 ||
            (iVar1 = (**(code **)(*(int *)param_1 + 0x84))
                               (param_1,param_3,param_2 + 4,local_2c,param_5), iVar1 != 0)))) {
          if (param_4 == (BIGNUM *)0x0) goto LAB_00232c34;
          if (*(int *)(*(int *)param_1 + 0x90) == 0) {
            iVar1 = (**(code **)(*(int *)param_1 + 0x84))(param_1,r,local_2c,local_30);
          }
          else {
            iVar1 = BN_mod_mul(r,local_2c,local_30,n,param_5);
          }
          if (iVar1 != 0) {
            iVar1 = (**(code **)(*(int *)param_1 + 0x84))(param_1,param_4,param_2 + 0x18,r,param_5);
            bVar3 = iVar1 != 0;
          }
        }
      }
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1 + 0x94))(param_1,pBVar2,a,param_5);
    a = pBVar2;
    if (iVar1 != 0) goto LAB_00232aa8;
  }
  BN_CTX_end(param_5);
  if (local_38 == (BN_CTX *)0x0) {
    return bVar3;
  }
LAB_00232af4:
  BN_CTX_free(local_38);
  return bVar3;
}
