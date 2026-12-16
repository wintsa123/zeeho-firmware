// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090cb4、FUN_00089820、BN_CTX_start、BN_CTX_get、FUN_00095f74，操作全局量 LAB_0009182e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000917c8
// 地址：0x917c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000917c8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,BN_CTX *param_5
            )

{
  BIGNUM *pBVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_4 + 0x1c);
  iVar2 = param_2[1];
  iVar7 = param_3[1];
  if (((1 < iVar6) && (iVar2 == iVar6)) && (iVar7 == iVar2)) {
    iVar2 = FUN_00090cb4(param_1,iVar7);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_00089820(*param_1,*param_2,*param_3,*(undefined4 *)(param_4 + 0x18),param_4 + 0x40,
                         iVar7);
    if (iVar2 != 0) {
      uVar4 = param_2[3];
      uVar3 = param_3[3];
      param_1[1] = iVar7;
      param_1[3] = uVar4 ^ uVar3;
      return 1;
    }
    iVar2 = param_2[1];
    iVar7 = param_3[1];
  }
  if (iVar6 * 2 < iVar2 + iVar7) {
    return 0;
  }
  BN_CTX_start(param_5);
  pBVar1 = BN_CTX_get(param_5);
  if (pBVar1 != (BIGNUM *)0x0) {
    if (param_2 == param_3) {
      iVar2 = FUN_00095f74(pBVar1,param_2,param_5);
    }
    else {
      iVar2 = FUN_000925bc(pBVar1,param_2,param_3,param_5);
    }
    if (iVar2 != 0) {
      iVar2 = FUN_00091538(param_1,pBVar1,param_4);
      uVar5 = 0;
      if (iVar2 != 0) {
        uVar5 = 1;
      }
      goto LAB_0009182e;
    }
  }
  uVar5 = 0;
LAB_0009182e:
  BN_CTX_end(param_5);
  return uVar5;
}
