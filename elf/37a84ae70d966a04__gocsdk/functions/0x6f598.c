// 功能：内部函数：作为内部辅助例程执行数据处理；调用 log、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006f598
// 地址：0x6f598
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006f598(undefined4 param_1,double *param_2,double *param_3,int param_4,int param_5,
                 double *param_6,double *param_7,double *param_8,double *param_9)

{
  undefined4 uVar1;
  int iVar2;
  double *pdVar3;
  uint in_fpscr;
  double dVar4;

  if (0 < param_4) {
    iVar2 = 0;
    pdVar3 = param_2;
    do {
      iVar2 = iVar2 + 1;
      dVar4 = log(*pdVar3 + 1e-12);
      *pdVar3 = dVar4;
      pdVar3 = pdVar3 + 1;
    } while (iVar2 != param_4);
  }
  *param_8 = *param_2 * 0.8333333333333334 + *param_6 * 0.16666666666666666;
  param_8[1] = param_2[2] * 0.16666666666666666 + param_2[1] * 0.8333333333333334;
  param_8[2] = param_2[3] * 0.5 + param_2[2] * 0.5;
  uVar1 = *(undefined4 *)((int)(param_2 + param_4 + 0x1fffffff) + 4);
  *(undefined4 *)param_6 = *(undefined4 *)(param_2 + param_4 + 0x1fffffff);
  *(undefined4 *)((int)param_6 + 4) = uVar1;
  *param_9 = *param_3 * 0.8333333333333334 + *param_7 * 0.16666666666666666;
  param_9[1] = param_3[2] * 0.16666666666666666 + param_3[1] * 0.8333333333333334;
  param_9[2] = param_3[3] * 0.5 + param_3[2] * 0.5;
  uVar1 = *(undefined4 *)((int)(param_3 + param_4 + 0x1fffffff) + 4);
  *(undefined4 *)param_7 = *(undefined4 *)(param_3 + param_4 + 0x1fffffff);
  *(undefined4 *)((int)param_7 + 4) = uVar1;
  if (0 < param_5) {
    dVar4 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    pdVar3 = param_9 + param_5;
    do {
      *param_9 = dVar4 / *param_9;
      param_9 = param_9 + 1;
    } while (param_9 != pdVar3);
  }
  return;
}
