// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00083ab0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00083b18
// 地址：0x83b18
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00083b18(undefined4 param_1,undefined4 param_2,double *param_3,int param_4,int param_5,
                 double *param_6)

{
  double *pdVar1;
  double *pdVar2;
  double *unaff_r4;
  int iVar3;
  double *pdVar4;
  double *extraout_r12;
  double *unaff_lr;
  double dVar5;
  double dVar6;
  double dVar7;

  FUN_00083ab0(param_1,param_2,param_4,param_5,param_6);
  dVar7 = *param_3;
  if (dVar7 < 1.0001 && 0.9999 < dVar7) {
    if (param_4 == 0) {
      return;
    }
    iVar3 = 0;
    pdVar1 = param_6 + -1;
    do {
      pdVar2 = pdVar1 + 1;
      dVar7 = param_3[1] * *pdVar1;
      if (1 < param_5) {
        pdVar4 = param_3 + 2;
        do {
          pdVar1 = pdVar1 + -1;
          dVar6 = *pdVar4;
          pdVar4 = pdVar4 + 1;
          dVar7 = dVar7 + dVar6 * *pdVar1;
        } while (pdVar2 + -param_5 != pdVar1);
      }
      iVar3 = iVar3 + 1;
      *pdVar2 = *pdVar2 - dVar7;
      pdVar1 = pdVar2;
    } while (iVar3 != param_4);
    return;
  }
  if (param_4 == 0) {
    return;
  }
  iVar3 = 0;
  pdVar1 = extraout_r12;
  do {
    if (0 < param_5) {
      unaff_lr = param_3 + 1;
      unaff_r4 = param_6 + -param_5;
      pdVar1 = param_6;
    }
    dVar6 = (1.0 / dVar7) * *param_6;
    *param_6 = dVar6;
    if (0 < param_5) {
      do {
        dVar5 = *unaff_lr;
        unaff_lr = unaff_lr + 1;
        pdVar1 = pdVar1 + -1;
        dVar6 = dVar6 - dVar5 * (1.0 / dVar7) * *pdVar1;
        *param_6 = dVar6;
      } while (unaff_r4 != pdVar1);
    }
    iVar3 = iVar3 + 1;
    param_6 = param_6 + 1;
  } while (iVar3 != param_4);
  return;
}
