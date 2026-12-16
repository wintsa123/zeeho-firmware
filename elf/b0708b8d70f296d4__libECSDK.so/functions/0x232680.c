// 功能：实现 ec_GFp_simple_set_Jprojective_coordinates_GFp：设置、写入或发送数据；调用 BN_CTX_new、BN_nnmod、BN_CTX_free，操作全局量 LAB_002326d4、LAB_002326c2，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_simple_set_Jprojective_coordinates_GFp
// 地址：0x232680
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
ec_GFp_simple_set_Jprojective_coordinates_GFp
          (int *param_1,int param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,BN_CTX *param_6)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  BN_CTX *c;
  BIGNUM *pBVar4;
  undefined4 uVar5;
  code *pcVar6;

  c = (BN_CTX *)0x0;
  if (param_6 == (BN_CTX *)0x0) {
    param_6 = BN_CTX_new();
    if (param_6 == (BN_CTX *)0x0) {
      return 0;
    }
    c = param_6;
  }
  if (param_3 == (BIGNUM *)0x0) {
LAB_002326d4:
    if (param_4 != (BIGNUM *)0x0) {
      pBVar4 = (BIGNUM *)(param_2 + 0x18);
      iVar1 = BN_nnmod(pBVar4,param_4,(BIGNUM *)(param_1 + 0x12),param_6);
      if ((iVar1 == 0) ||
         ((*(code **)(*param_1 + 0x90) != (code *)0x0 &&
          (iVar1 = (**(code **)(*param_1 + 0x90))(param_1,pBVar4,pBVar4,param_6), iVar1 == 0))))
      goto LAB_002326c2;
    }
    if (param_5 == (BIGNUM *)0x0) {
      uVar3 = 1;
      goto LAB_002326c4;
    }
    pBVar4 = (BIGNUM *)(param_2 + 0x2c);
    iVar1 = BN_nnmod(pBVar4,param_5,(BIGNUM *)(param_1 + 0x12),param_6);
    if (iVar1 != 0) {
      pcVar6 = *(code **)(*param_1 + 0x90);
      if (((*(int *)(param_2 + 0x30) == 1) && (**(int **)(param_2 + 0x2c) == 1)) &&
         (*(int *)(param_2 + 0x38) == 0)) {
        uVar5 = 1;
        if (pcVar6 != (code *)0x0) {
          pcVar2 = *(code **)(*param_1 + 0x98);
          if (pcVar2 == (code *)0x0) goto LAB_00232740;
          iVar1 = (*pcVar2)(param_1,pBVar4,param_6);
joined_r0x0023274c:
          if (iVar1 == 0) goto LAB_002326c2;
        }
      }
      else {
        uVar5 = 0;
        if (pcVar6 != (code *)0x0) {
          uVar5 = 0;
LAB_00232740:
          iVar1 = (*pcVar6)(param_1,pBVar4,pBVar4,param_6);
          goto joined_r0x0023274c;
        }
      }
      uVar3 = 1;
      *(undefined4 *)(param_2 + 0x40) = uVar5;
      goto LAB_002326c4;
    }
  }
  else {
    pBVar4 = (BIGNUM *)(param_2 + 4);
    iVar1 = BN_nnmod(pBVar4,param_3,(BIGNUM *)(param_1 + 0x12),param_6);
    if ((iVar1 != 0) &&
       ((*(code **)(*param_1 + 0x90) == (code *)0x0 ||
        (iVar1 = (**(code **)(*param_1 + 0x90))(param_1,pBVar4,pBVar4,param_6), iVar1 != 0))))
    goto LAB_002326d4;
  }
LAB_002326c2:
  uVar3 = 0;
LAB_002326c4:
  if (c != (BN_CTX *)0x0) {
    BN_CTX_free(c);
  }
  return uVar3;
}
