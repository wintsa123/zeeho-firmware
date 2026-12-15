// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41962874
// 地址：0x41962874
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41962874(undefined4 *param_1)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;

  piVar4 = (int *)*param_1;
  fVar7 = *(float *)*piVar4;
  fVar6 = ((float *)*piVar4)[1];
  while( true ) {
    piVar4 = piVar4 + -1;
    pfVar2 = (float *)*piVar4;
    pfVar5 = *(float **)*param_1;
    if (*pfVar2 <= fVar7) break;
    fVar1 = *pfVar2;
    fVar3 = pfVar2[1];
    *param_1 = piVar4;
    *pfVar5 = fVar1;
    pfVar5[1] = fVar3;
  }
  *pfVar5 = fVar7;
  pfVar5[1] = fVar6;
  return;
}
