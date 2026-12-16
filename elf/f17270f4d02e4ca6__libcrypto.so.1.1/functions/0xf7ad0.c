// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、CRYPTO_malloc、BN_CTX_end，使用字符串 "crypto/ec/ecp_smpl.c"，并访问全局量 LAB_000f7c32，根据条件分支处理。
// 名称：FUN_000f7ad0
// 地址：0xf7ad0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f7ad0(int *param_1,int param_2,int *param_3,BN_CTX *param_4)

{
  BIGNUM *ret;
  BIGNUM *pBVar1;
  undefined4 *ptr;
  BIGNUM *pBVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  BN_CTX *local_40;

  if (param_2 == 0) {
    return 1;
  }
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return 0;
    }
    local_40 = param_4;
  }
  else {
    local_40 = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_4);
  ret = BN_CTX_get(param_4);
  pBVar1 = BN_CTX_get(param_4);
  if ((pBVar1 == (BIGNUM *)0x0) ||
     (ptr = CRYPTO_malloc(param_2 * 4,"crypto/ec/ecp_smpl.c",0x4c9), ptr == (undefined4 *)0x0)) {
    BN_CTX_end(param_4);
    BN_CTX_free(local_40);
    return 0;
  }
  puVar9 = ptr + -1;
  puVar8 = puVar9;
  iVar5 = 0;
  while( true ) {
    pBVar2 = BN_new();
    iVar6 = iVar5 + 1;
    puVar8 = puVar8 + 1;
    *puVar8 = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) break;
    if (param_2 == iVar6) {
      iVar3 = BN_is_zero(*(undefined4 *)(*param_3 + 0x10));
      if (iVar3 == 0) {
        pBVar2 = BN_copy((BIGNUM *)*ptr,*(BIGNUM **)(*param_3 + 0x10));
      }
      else if (*(code **)(*param_1 + 0x9c) == (code *)0x0) {
        pBVar2 = (BIGNUM *)BN_set_word((BIGNUM *)*ptr,1);
      }
      else {
        pBVar2 = (BIGNUM *)(**(code **)(*param_1 + 0x9c))(param_1,*ptr,param_4);
      }
      if (pBVar2 != (BIGNUM *)0x0) {
        if (iVar6 == 1) goto LAB_000f7c32;
        puVar8 = ptr;
        piVar11 = param_3 + 1;
        goto LAB_000f7c06;
      }
      break;
    }
    iVar5 = iVar6;
  }
  goto LAB_000f7b44;
  while( true ) {
    puVar8 = puVar8 + 1;
    piVar11 = piVar10;
    if (param_3 + param_2 == piVar10) break;
LAB_000f7c06:
    piVar10 = piVar11 + 1;
    iVar6 = BN_is_zero(*(undefined4 *)(*piVar11 + 0x10));
    if (iVar6 == 0) {
      pBVar2 = (BIGNUM *)
               (**(code **)(*param_1 + 0x88))
                         (param_1,puVar8[1],*puVar8,*(undefined4 *)(*piVar11 + 0x10),param_4);
    }
    else {
      pBVar2 = BN_copy((BIGNUM *)puVar8[1],(BIGNUM *)*puVar8);
    }
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_000f7b44;
  }
LAB_000f7c32:
  pBVar2 = BN_mod_inverse(ret,(BIGNUM *)ptr[param_2 + -1],(BIGNUM *)param_1[9],param_4);
  if (pBVar2 == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x89,3,"crypto/ec/ecp_smpl.c",0x4f6);
    uVar7 = 0;
    goto LAB_000f7b46;
  }
  if ((*(code **)(*param_1 + 0x94) == (code *)0x0) ||
     ((iVar6 = (**(code **)(*param_1 + 0x94))(param_1,ret,ret,param_4), iVar6 != 0 &&
      (iVar6 = (**(code **)(*param_1 + 0x94))(param_1,ret,ret,param_4), iVar6 != 0)))) {
    if (iVar5 != 0) {
      piVar11 = param_3 + param_2;
      iVar6 = iVar5;
      do {
        piVar11 = piVar11 + -1;
        iVar3 = BN_is_zero(*(undefined4 *)(*piVar11 + 0x10));
        if ((iVar3 == 0) &&
           (((iVar3 = (**(code **)(*param_1 + 0x88))(param_1,pBVar1,puVar9[iVar6],ret,param_4),
             iVar3 == 0 ||
             (iVar3 = (**(code **)(*param_1 + 0x88))
                                (param_1,ret,ret,*(undefined4 *)(*piVar11 + 0x10),param_4),
             iVar3 == 0)) ||
            (pBVar2 = BN_copy(*(BIGNUM **)(*piVar11 + 0x10),pBVar1), pBVar2 == (BIGNUM *)0x0))))
        goto LAB_000f7b44;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar6 = BN_is_zero(*(undefined4 *)(*param_3 + 0x10));
    if ((iVar6 != 0) ||
       (pBVar1 = BN_copy(*(BIGNUM **)(*param_3 + 0x10),ret), pBVar1 != (BIGNUM *)0x0)) {
      iVar6 = 0;
      param_3 = param_3 + -1;
      do {
        param_3 = param_3 + 1;
        iVar4 = *param_3;
        iVar3 = BN_is_zero(*(undefined4 *)(iVar4 + 0x10));
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*param_1 + 0x8c))(param_1,ret,*(undefined4 *)(iVar4 + 0x10),param_4);
          if (((iVar3 == 0) ||
              (iVar3 = (**(code **)(*param_1 + 0x88))
                                 (param_1,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 8),ret,
                                  param_4), iVar3 == 0)) ||
             ((iVar3 = (**(code **)(*param_1 + 0x88))
                                 (param_1,ret,ret,*(undefined4 *)(iVar4 + 0x10),param_4), iVar3 == 0
              || (iVar3 = (**(code **)(*param_1 + 0x88))
                                    (param_1,*(undefined4 *)(iVar4 + 0xc),
                                     *(undefined4 *)(iVar4 + 0xc),ret,param_4), iVar3 == 0))))
          goto LAB_000f7b44;
          if (*(code **)(*param_1 + 0x9c) == (code *)0x0) {
            iVar3 = BN_set_word(*(BIGNUM **)(iVar4 + 0x10),1);
          }
          else {
            iVar3 = (**(code **)(*param_1 + 0x9c))(param_1,*(undefined4 *)(iVar4 + 0x10),param_4);
          }
          if (iVar3 == 0) goto LAB_000f7b44;
          *(undefined4 *)(iVar4 + 0x14) = 1;
        }
        bVar12 = iVar6 != iVar5;
        iVar6 = iVar6 + 1;
      } while (bVar12);
      uVar7 = 1;
      goto LAB_000f7b46;
    }
  }
LAB_000f7b44:
  uVar7 = 0;
LAB_000f7b46:
  iVar5 = 0;
  BN_CTX_end(param_4);
  BN_CTX_free(local_40);
  do {
    puVar9 = puVar9 + 1;
    iVar5 = iVar5 + 1;
    if ((BIGNUM *)*puVar9 == (BIGNUM *)0x0) break;
    BN_clear_free((BIGNUM *)*puVar9);
  } while (param_2 != iVar5);
  CRYPTO_free(ptr);
  return uVar7;
}
