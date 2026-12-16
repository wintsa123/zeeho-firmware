// 功能：实现 WebRtcNs_ComputeSpectralDifference：处理相关业务逻辑；调用 VectorSignedToFloat，包含循环遍历，读写参数对象字段。
// 名称：WebRtcNs_ComputeSpectralDifference
// 地址：0x34f9c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNs_ComputeSpectralDifference(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;

  fVar8 = 0.0;
  pfVar3 = (float *)(param_1 + 0x2a40);
  iVar1 = *(int *)(param_1 + 0x18);
  pfVar4 = pfVar3;
  for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    fVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar8 = fVar8 + fVar5;
  }
  iVar2 = 0;
  fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = 0.0;
  fVar5 = fVar9;
  fVar10 = fVar9;
  for (; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    fVar7 = *param_2;
    param_2 = param_2 + 1;
    fVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar7 = fVar7 - *(float *)(param_1 + 0x2c48) / fVar11;
    fVar6 = fVar6 - fVar8 / fVar11;
    fVar10 = fVar10 + fVar7 * fVar7;
    fVar9 = fVar9 + fVar7 * fVar6;
    fVar5 = fVar5 + fVar6 * fVar6;
  }
  *(float *)(param_1 + 0x2a3c) = *(float *)(param_1 + 0x2a3c) + *(float *)(param_1 + 0x2c44);
  *(float *)(param_1 + 0x2a34) =
       *(float *)(param_1 + 0x2a34) +
       ((fVar10 / fVar11 - ((fVar9 / fVar11) * (fVar9 / fVar11)) / (fVar5 / fVar11 + 0.0001)) /
        (*(float *)(param_1 + 0x2a38) + 0.0001) - *(float *)(param_1 + 0x2a34)) * 0.3;
  return;
}
