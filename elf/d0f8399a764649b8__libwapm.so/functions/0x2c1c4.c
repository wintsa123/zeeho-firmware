// 功能：内部函数：作为内部辅助例程执行数据处理；调用 powf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002c1c4
// 地址：0x2c1c4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002c1c4(float param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;

  iVar2 = 0;
  do {
    if (param_1 < *param_3) {
      *param_3 = *(float *)(WebRtcAec_weightCurve + iVar2) * param_1 +
                 (1.0 - *(float *)(WebRtcAec_weightCurve + iVar2)) * *param_3;
    }
    pfVar1 = (float *)(WebRtcAec_overDriveCurve + iVar2);
    iVar2 = iVar2 + 4;
    fVar3 = powf(*param_3,*pfVar1 * *(float *)(param_2 + 0x5b94));
    *param_3 = fVar3;
    *param_4 = fVar3 * *param_4;
    param_4[0x41] = -(*param_3 * param_4[0x41]);
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  } while (iVar2 != 0x104);
  return;
}
