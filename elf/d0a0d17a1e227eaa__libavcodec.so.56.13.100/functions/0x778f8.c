// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000778f8
// 地址：0x778f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000778f8(float param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,int param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  if (0 < param_7) {
    pfVar1 = param_3 + param_7;
    fVar3 = param_6[1];
    fVar4 = *param_6;
    do {
      fVar2 = *param_3;
      param_3 = param_3 + 1;
      fVar2 = (fVar2 * param_1 - fVar4 * *param_5) - fVar3 * param_5[1];
      *param_2 = fVar2 + fVar4 * *param_4 + fVar3 * param_4[1];
      param_2 = param_2 + 1;
      fVar3 = *param_6;
      *param_6 = fVar2;
      param_6[1] = fVar3;
      fVar4 = fVar2;
    } while (pfVar1 != param_3);
  }
  return;
}
