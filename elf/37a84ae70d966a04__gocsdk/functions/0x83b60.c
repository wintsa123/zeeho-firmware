// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00083b60
// 地址：0x83b60
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00083b60(double *param_1,double *param_2,int param_3,uint param_4)

{
  double *pdVar1;
  uint uVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;

  pdVar1 = param_2 + param_3;
  uVar2 = 0;
  pdVar3 = param_2;
  do {
    dVar6 = *pdVar3;
    pdVar3 = pdVar3 + 1;
    dVar6 = dVar6 * *param_2;
    dVar7 = 0.0;
    if (1 < param_3 - uVar2) {
      pdVar4 = param_2 + 1;
      pdVar5 = pdVar3;
      do {
        dVar9 = *pdVar4;
        pdVar4 = pdVar4 + 1;
        dVar8 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        dVar7 = dVar7 + dVar6;
        dVar6 = dVar9 * dVar8;
      } while (pdVar1 != pdVar4);
    }
    uVar2 = uVar2 + 1;
    pdVar1 = pdVar1 + -1;
    *param_1 = dVar7 + dVar6;
    param_1 = param_1 + 1;
  } while (uVar2 <= param_4);
  return;
}
