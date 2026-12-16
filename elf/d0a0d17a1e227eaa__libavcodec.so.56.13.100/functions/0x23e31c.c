// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0023e31c
// 地址：0x23e31c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023e31c(double *param_1,undefined8 *param_2,int param_3,double *param_4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;

  dVar8 = 1.0;
  *param_2 = 0x3ff0000000000000;
  param_2[1] = *param_1 * -2.0;
  if (param_3 < 2) {
    return;
  }
  iVar6 = 1;
  pdVar4 = (double *)(param_2 + 1);
  pdVar7 = (double *)(param_2 + 2);
  while( true ) {
    pdVar5 = pdVar4 + 1;
    if (iVar6 != 1) {
      param_4 = pdVar5;
    }
    dVar9 = param_1[2] * -2.0;
    *pdVar7 = dVar8 + dVar8 + *pdVar4 * dVar9;
    pdVar7 = pdVar7 + 1;
    if (iVar6 != 1) {
      do {
        pdVar1 = param_4 + -2;
        pdVar2 = param_4 + -3;
        pdVar3 = param_4 + -1;
        param_4 = param_4 + -1;
        *param_4 = *pdVar3 + *pdVar2 + dVar9 * *pdVar1;
      } while (param_4 != (double *)(param_2 + 2));
    }
    param_1 = param_1 + 2;
    iVar6 = iVar6 + 1;
    param_2[1] = (double)param_2[1] + dVar9;
    if ((double *)(param_2 + param_3) == pdVar5) break;
    dVar8 = *pdVar4;
    pdVar4 = pdVar5;
  }
  return;
}
