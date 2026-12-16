// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_CTX_new、BN_nnmod、BN_is_one、BN_CTX_free，操作全局量 LAB_000f6570，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f64fc
// 地址：0xf64fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000f64fc(int *param_1,int param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
            BN_CTX *param_6)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  BN_CTX *c;
  BIGNUM *pBVar6;

  c = (BN_CTX *)0x0;
  pBVar6 = param_4;
  if ((param_6 == (BN_CTX *)0x0) && (param_6 = BN_CTX_new(), c = param_6, param_6 == (BN_CTX *)0x0))
  {
    return 0;
  }
  if (((param_3 == (BIGNUM *)0x0) ||
      ((iVar1 = BN_nnmod(*(BIGNUM **)(param_2 + 8),param_3,(BIGNUM *)param_1[9],param_6), iVar1 != 0
       && ((*(code **)(*param_1 + 0x94) == (code *)0x0 ||
           (iVar1 = (**(code **)(*param_1 + 0x94))
                              (param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 8),
                               param_6,pBVar6), iVar1 != 0)))))) &&
     ((param_4 == (BIGNUM *)0x0 ||
      ((iVar1 = BN_nnmod(*(BIGNUM **)(param_2 + 0xc),param_4,(BIGNUM *)param_1[9],param_6),
       iVar1 != 0 &&
       ((*(code **)(*param_1 + 0x94) == (code *)0x0 ||
        (iVar1 = (**(code **)(*param_1 + 0x94))
                           (param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0xc),
                            param_6), iVar1 != 0)))))))) {
    if (param_5 != (BIGNUM *)0x0) {
      iVar1 = BN_nnmod(*(BIGNUM **)(param_2 + 0x10),param_5,(BIGNUM *)param_1[9],param_6);
      if (iVar1 == 0) goto LAB_000f6570;
      iVar1 = BN_is_one(*(undefined4 *)(param_2 + 0x10));
      pcVar5 = *(code **)(*param_1 + 0x94);
      if (pcVar5 != (code *)0x0) {
        if ((iVar1 == 0) || (pcVar3 = *(code **)(*param_1 + 0x9c), pcVar3 == (code *)0x0)) {
          iVar2 = (*pcVar5)(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x10),
                            param_6);
        }
        else {
          iVar2 = (*pcVar3)(param_1,*(undefined4 *)(param_2 + 0x10),param_6);
        }
        if (iVar2 == 0) goto LAB_000f6570;
      }
      *(int *)(param_2 + 0x14) = iVar1;
    }
    uVar4 = 1;
  }
  else {
LAB_000f6570:
    uVar4 = 0;
  }
  BN_CTX_free(c);
  return uVar4;
}
