// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_POINT_is_at_infinity、BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_mod_add_quick，操作全局量 LAB_000f799e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f7860
// 地址：0xf7860
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000f7860(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  int iVar1;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *a;
  BIGNUM *pBVar2;
  BIGNUM *m;
  code *pcVar3;
  code *pcVar4;
  uint uVar5;
  BN_CTX *local_38;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 != 0) {
    return 1;
  }
  m = *(BIGNUM **)(param_1 + 0x24);
  pcVar3 = *(code **)(*(int *)param_1 + 0x88);
  pcVar4 = *(code **)(*(int *)param_1 + 0x8c);
  if (param_3 == (BN_CTX *)0x0) {
    param_3 = BN_CTX_new();
    if (param_3 == (BN_CTX *)0x0) {
      return 0xffffffff;
    }
    local_38 = param_3;
  }
  else {
    local_38 = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_3);
  r = BN_CTX_get(param_3);
  r_00 = BN_CTX_get(param_3);
  a = BN_CTX_get(param_3);
  pBVar2 = BN_CTX_get(param_3);
  if ((pBVar2 != (BIGNUM *)0x0) &&
     (iVar1 = (*pcVar4)(param_1,r,*(undefined4 *)(param_2 + 8),param_3), iVar1 != 0)) {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar1 = (*pcVar4)(param_1,r_00,*(undefined4 *)(param_2 + 0x10),param_3);
      if (((iVar1 != 0) && (iVar1 = (*pcVar4)(param_1,a,r_00,param_3), iVar1 != 0)) &&
         (iVar1 = (*pcVar3)(param_1,pBVar2,a,r_00,param_3), iVar1 != 0)) {
        if (*(int *)(param_1 + 0x48) == 0) {
          iVar1 = (*pcVar3)(param_1,r_00,a,*(undefined4 *)(param_1 + 0x40),param_3);
          if ((iVar1 != 0) && (iVar1 = BN_mod_add_quick(r,r,r_00,m), iVar1 != 0)) {
            iVar1 = (*pcVar3)(param_1,r,r,*(undefined4 *)(param_2 + 8),param_3);
joined_r0x000f7a1c:
            if ((iVar1 != 0) &&
               (iVar1 = (*pcVar3)(param_1,r_00,*(undefined4 *)(param_1 + 0x44),pBVar2,param_3),
               iVar1 != 0)) {
              iVar1 = BN_mod_add_quick(r,r,r_00,m);
              goto joined_r0x000f7956;
            }
          }
        }
        else {
          iVar1 = BN_mod_lshift1_quick(r_00,a,m);
          if (((iVar1 != 0) && (iVar1 = BN_mod_add_quick(r_00,r_00,a,m), iVar1 != 0)) &&
             (iVar1 = BN_mod_sub_quick(r,r,r_00,m), iVar1 != 0)) {
            iVar1 = (*pcVar3)(param_1,r,r,*(undefined4 *)(param_2 + 8),param_3);
            goto joined_r0x000f7a1c;
          }
        }
      }
    }
    else {
      iVar1 = BN_mod_add_quick(r,r,*(BIGNUM **)(param_1 + 0x40),m);
      if ((iVar1 != 0) &&
         (iVar1 = (*pcVar3)(param_1,r,r,*(undefined4 *)(param_2 + 8),param_3), iVar1 != 0)) {
        iVar1 = BN_mod_add_quick(r,r,*(BIGNUM **)(param_1 + 0x44),m);
joined_r0x000f7956:
        if ((iVar1 != 0) &&
           (iVar1 = (*pcVar4)(param_1,r_00,*(undefined4 *)(param_2 + 0xc),param_3), iVar1 != 0)) {
          iVar1 = BN_ucmp(r_00,r);
          uVar5 = (uint)(iVar1 == 0);
          goto LAB_000f799e;
        }
      }
    }
  }
  uVar5 = 0xffffffff;
LAB_000f799e:
  BN_CTX_end(param_3);
  BN_CTX_free(local_38);
  return uVar5;
}
