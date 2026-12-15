// 功能：内部函数：作为内部辅助例程执行数据处理；调用 exp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006264c
// 地址：0x6264c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

float FUN_0006264c(int param_1,int param_2,uint param_3)

{
  float *pfVar1;
  double dVar2;
  float fVar3;
  float fVar4;

  if ((param_2 == 0) || (param_3 < 2)) {
    *(undefined1 *)(param_1 + 0xa4) = 0;
    return 1.0;
  }
  pfVar1 = (float *)(param_2 + 4);
  fVar4 = 0.0;
  do {
    fVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar4 = fVar4 + fVar3 * fVar3;
  } while (pfVar1 != (float *)(param_2 + param_3 * 4));
  if (fVar4 == 0.0) {
    *(undefined1 *)(param_1 + 0xa4) = 0;
    return 1.0;
  }
  dVar2 = exp((double)((0.2 - fVar4 / *(float *)(param_1 + 0xa0)) * 20.0));
  *(undefined1 *)(param_1 + 0xa4) = 1;
  *(float *)(param_1 + 0xa0) = fVar4 * 0.00999999 + *(float *)(param_1 + 0xa0) * 0.99;
  return (float)(1.0 / (dVar2 + 1.0));
}
