// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001352c
// 地址：0x1352c
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_0001352c(float *param_1,byte *param_2,int param_3,int param_4,float *param_5)

{
  byte *pbVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint in_fpscr;
  float fVar7;

  pfVar5 = (float *)((int)param_5 + param_4 * -3);
  if (param_1 < pfVar5) {
    if (param_4 == 1) {
      pfVar3 = param_1;
      pfVar4 = (float *)((int)param_1 + 2);
      do {
        param_1 = pfVar3 + 1;
        fVar7 = (float)VectorSignedToFloat(*param_2 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar3 = fVar7 * 0.0078125;
        fVar7 = (float)VectorSignedToFloat(param_2[param_3] - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        *(float *)((int)pfVar3 + 1) = fVar7 * 0.0078125;
        fVar7 = (float)VectorSignedToFloat(param_2[param_3 * 2] - 0x80,(byte)(in_fpscr >> 0x16) & 3)
        ;
        *pfVar4 = fVar7 * 0.0078125;
        pbVar1 = param_2 + param_3 * 3;
        param_2 = param_2 + param_3 * 4;
        fVar7 = (float)VectorSignedToFloat(*pbVar1 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        *(float *)((int)pfVar4 + 1) = fVar7 * 0.0078125;
        pfVar3 = param_1;
        pfVar4 = pfVar4 + 1;
      } while (param_1 < pfVar5);
    }
    else {
      pfVar3 = (float *)(param_4 * 2 + (int)param_1);
      do {
        pfVar4 = (float *)((int)param_1 + param_4);
        pfVar6 = (float *)((int)pfVar3 + param_4);
        fVar7 = (float)VectorSignedToFloat(*param_2 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        *param_1 = fVar7 * 0.0078125;
        param_1 = param_1 + param_4;
        fVar7 = (float)VectorSignedToFloat(param_2[param_3] - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar4 = fVar7 * 0.0078125;
        fVar7 = (float)VectorSignedToFloat(param_2[param_3 * 2] - 0x80,(byte)(in_fpscr >> 0x16) & 3)
        ;
        *pfVar3 = fVar7 * 0.0078125;
        pfVar3 = pfVar3 + param_4;
        pbVar1 = param_2 + param_3 * 3;
        param_2 = param_2 + param_3 * 4;
        fVar7 = (float)VectorSignedToFloat(*pbVar1 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar6 = fVar7 * 0.0078125;
      } while (param_1 < pfVar5);
    }
  }
  if (param_1 < param_5) {
    if (param_3 == 1) {
      do {
        fVar7 = (float)VectorSignedToFloat(*param_2 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        *param_1 = fVar7 * 0.0078125;
        param_1 = (float *)((int)param_1 + param_4);
        param_2 = param_2 + 1;
      } while (param_1 < param_5);
    }
    else {
      do {
        bVar2 = *param_2;
        param_2 = param_2 + param_3;
        fVar7 = (float)VectorSignedToFloat(bVar2 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        *param_1 = fVar7 * 0.0078125;
        param_1 = (float *)((int)param_1 + param_4);
      } while (param_1 < param_5);
    }
  }
  return;
}
