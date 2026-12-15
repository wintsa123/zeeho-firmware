// 功能：内部函数：作为内部辅助例程执行数据处理；调用 aec_rdft_forward_128，操作全局量 DAT_00044ed4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c3c0
// 地址：0x2c3c0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002c3c0(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;

  if (param_3 != 0) {
    pfVar1 = (float *)&DAT_00044ed4;
    puVar2 = &DAT_00044ed4;
    pfVar4 = param_1;
    do {
      fVar5 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      *pfVar4 = *pfVar4 * fVar5;
      pfVar3 = pfVar4 + 1;
      pfVar4[0x40] = pfVar4[0x40] * (float)puVar2[0x40];
      puVar2 = puVar2 + -1;
      pfVar4 = pfVar3;
    } while (pfVar3 != param_1 + 0x40);
  }
  aec_rdft_forward_128(param_1);
  param_2[0x41] = 0.0;
  param_2[0x81] = 0.0;
  *param_2 = *param_1;
  param_2[0x40] = param_1[1];
  pfVar4 = param_2 + 1;
  do {
    pfVar1 = pfVar4 + 1;
    *pfVar4 = param_1[2];
    pfVar4[0x41] = param_1[3];
    pfVar4 = pfVar1;
    param_1 = param_1 + 2;
  } while (param_2 + 0x40 != pfVar1);
  return;
}
