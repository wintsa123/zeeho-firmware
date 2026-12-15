// 功能：内部函数：作为内部辅助例程执行数据处理；调用 powf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00055170
// 地址：0x55170
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00055170(float param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;

  pfVar3 = param_4 + 0x41;
  iVar2 = 0;
  do {
    fVar4 = *param_3;
    pfVar1 = (float *)(WebRtcAec_overDriveCurve + iVar2);
    if (param_1 < fVar4) {
      fVar4 = fVar4 * (1.0 - *(float *)(WebRtcAec_weightCurve + iVar2)) +
              *(float *)(WebRtcAec_weightCurve + iVar2) * param_1;
      *param_3 = fVar4;
    }
    iVar2 = iVar2 + 4;
    fVar4 = powf(fVar4,*(float *)(param_2 + 0xd77c) * *pfVar1);
    *param_3 = fVar4;
    *param_4 = *param_4 * fVar4;
    param_4 = param_4 + 1;
    fVar4 = *param_3;
    param_3 = param_3 + 1;
    *pfVar3 = -(fVar4 * *pfVar3);
    pfVar3 = pfVar3 + 1;
  } while (iVar2 != 0x104);
  return;
}
