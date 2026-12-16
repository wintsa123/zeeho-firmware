// 功能：实现 ec_GFp_simple_points_make_affine：处理相关业务逻辑；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、CRYPTO_malloc、BN_CTX_end，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_00233dae，根据条件分支处理。
// 名称：ec_GFp_simple_points_make_affine
// 地址：0x233bfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GFp_simple_points_make_affine(int *param_1,int param_2,int *param_3,BN_CTX *param_4)

{
  BIGNUM *pBVar1;
  int *ptr;
  BIGNUM *pBVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  BIGNUM *local_40;
  BN_CTX *local_3c;

  if (param_2 == 0) {
    return 1;
  }
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(param_4);
    pBVar1 = BN_CTX_get(param_4);
    local_40 = BN_CTX_get(param_4);
    if ((local_40 == (BIGNUM *)0x0 || pBVar1 == (BIGNUM *)0x0) ||
       (ptr = CRYPTO_malloc(param_2 << 2,"ecp_smpl.c",0x4f9), ptr == (int *)0x0)) {
      BN_CTX_end(param_4);
      BN_CTX_free(param_4);
      return 0;
    }
    local_3c = param_4;
  }
  else {
    BN_CTX_start(param_4);
    pBVar1 = BN_CTX_get(param_4);
    local_40 = BN_CTX_get(param_4);
    if (local_40 == (BIGNUM *)0x0 || pBVar1 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      return 0;
    }
    ptr = CRYPTO_malloc(param_2 << 2,"ecp_smpl.c",0x4f9);
    if (ptr == (int *)0x0) {
      BN_CTX_end(param_4);
      return 0;
    }
    local_3c = (BN_CTX *)0x0;
  }
  pBVar2 = BN_new();
  *ptr = (int)pBVar2;
  iVar5 = 0;
  iVar3 = 1;
  piVar6 = ptr;
  while (pBVar2 != (BIGNUM *)0x0) {
    if (param_2 == iVar3) {
      pBVar2 = (BIGNUM *)*ptr;
      if (*(int *)(*param_3 + 0x30) == 0) {
        if (*(code **)(*param_1 + 0x98) == (code *)0x0) {
          pBVar2 = (BIGNUM *)BN_set_word(pBVar2,1);
        }
        else {
          pBVar2 = (BIGNUM *)(**(code **)(*param_1 + 0x98))(param_1,pBVar2,param_4);
        }
      }
      else {
        pBVar2 = BN_copy(pBVar2,(BIGNUM *)(*param_3 + 0x2c));
      }
      if (pBVar2 != (BIGNUM *)0x0) {
        if (iVar3 == 1) goto LAB_00233dae;
        piVar6 = ptr;
        piVar4 = param_3 + 1;
        goto LAB_00233d62;
      }
      break;
    }
    pBVar2 = BN_new();
    piVar6 = piVar6 + 1;
    *piVar6 = (int)pBVar2;
    iVar5 = iVar3;
    iVar3 = iVar3 + 1;
  }
  goto LAB_00233c84;
  while (piVar6 = piVar6 + 1, piVar4 = piVar8, param_3 + param_2 != piVar8) {
LAB_00233d62:
    piVar8 = piVar4 + 1;
    if (*(int *)(*piVar4 + 0x30) == 0) {
      pBVar2 = BN_copy((BIGNUM *)piVar6[1],(BIGNUM *)*piVar6);
    }
    else {
      pBVar2 = (BIGNUM *)
               (**(code **)(*param_1 + 0x84))
                         (param_1,(BIGNUM *)piVar6[1],(BIGNUM *)*piVar6,*piVar4 + 0x2c,param_4);
    }
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_00233c84;
  }
LAB_00233dae:
  pBVar2 = BN_mod_inverse(pBVar1,(BIGNUM *)ptr[param_2 + -1],(BIGNUM *)(param_1 + 0x12),param_4);
  if (pBVar2 == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x89,3,"ecp_smpl.c",0x525);
    uVar7 = 0;
    goto LAB_00233c86;
  }
  if ((*(code **)(*param_1 + 0x90) == (code *)0x0) ||
     ((iVar3 = (**(code **)(*param_1 + 0x90))(param_1,pBVar1,pBVar1,param_4), iVar3 != 0 &&
      (iVar3 = (**(code **)(*param_1 + 0x90))(param_1,pBVar1,pBVar1,param_4), iVar3 != 0)))) {
    if (iVar5 != 0) {
      piVar4 = ptr + param_2 + -2;
      piVar6 = param_3 + param_2;
      do {
        piVar6 = piVar6 + -1;
        if ((*(int *)(*piVar6 + 0x30) != 0) &&
           (((iVar3 = (**(code **)(*param_1 + 0x84))(param_1,local_40,*piVar4,pBVar1,param_4),
             iVar3 == 0 ||
             (iVar3 = (**(code **)(*param_1 + 0x84))(param_1,pBVar1,pBVar1,*piVar6 + 0x2c,param_4),
             iVar3 == 0)) ||
            (pBVar2 = BN_copy((BIGNUM *)(*piVar6 + 0x2c),local_40), pBVar2 == (BIGNUM *)0x0))))
        goto LAB_00233c84;
        iVar5 = iVar5 + -1;
        piVar4 = piVar4 + -1;
      } while (iVar5 != 0);
    }
    iVar5 = 0;
    if (*(int *)(*param_3 + 0x30) != 0) {
      pBVar2 = BN_copy((BIGNUM *)(*param_3 + 0x2c),pBVar1);
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_00233c84;
      iVar5 = *(int *)(*param_3 + 0x30);
    }
    piVar6 = param_3 + param_2 + -1;
    while( true ) {
      iVar3 = *param_3;
      if (iVar5 != 0) {
        pBVar2 = (BIGNUM *)(iVar3 + 0x2c);
        iVar5 = (**(code **)(*param_1 + 0x88))(param_1,pBVar1,pBVar2,param_4);
        if (((iVar5 == 0) ||
            (iVar5 = (**(code **)(*param_1 + 0x84))(param_1,iVar3 + 4,iVar3 + 4,pBVar1,param_4),
            iVar5 == 0)) ||
           ((iVar5 = (**(code **)(*param_1 + 0x84))(param_1,pBVar1,pBVar1,pBVar2,param_4),
            iVar5 == 0 ||
            (iVar5 = (**(code **)(*param_1 + 0x84))
                               (param_1,iVar3 + 0x18,iVar3 + 0x18,pBVar1,param_4), iVar5 == 0))))
        goto LAB_00233c84;
        if (*(code **)(*param_1 + 0x98) == (code *)0x0) {
          iVar5 = BN_set_word(pBVar2,1);
        }
        else {
          iVar5 = (**(code **)(*param_1 + 0x98))(param_1,pBVar2,param_4);
        }
        if (iVar5 == 0) goto LAB_00233c84;
        *(undefined4 *)(iVar3 + 0x40) = 1;
      }
      if (param_3 == piVar6) break;
      param_3 = param_3 + 1;
      iVar5 = *(int *)(*param_3 + 0x30);
    }
    uVar7 = 1;
    goto LAB_00233c86;
  }
LAB_00233c84:
  uVar7 = 0;
LAB_00233c86:
  BN_CTX_end(param_4);
  if (local_3c != (BN_CTX *)0x0) {
    BN_CTX_free(local_3c);
  }
  pBVar1 = (BIGNUM *)*ptr;
  if (pBVar1 != (BIGNUM *)0x0) {
    iVar5 = 0;
    piVar6 = ptr;
    do {
      iVar5 = iVar5 + 1;
      BN_clear_free(pBVar1);
      if (param_2 == iVar5) break;
      piVar6 = piVar6 + 1;
      pBVar1 = (BIGNUM *)*piVar6;
    } while (pBVar1 != (BIGNUM *)0x0);
  }
  CRYPTO_free(ptr);
  return uVar7;
}
