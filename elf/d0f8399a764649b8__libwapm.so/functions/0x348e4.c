// 功能：实现 WebRtcNs_NoiseEstimation：处理相关业务逻辑；调用 log、NAN、VectorSignedToFloat、ABS、exp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcNs_NoiseEstimation
// 地址：0x348e4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNs_NoiseEstimation(int param_1,float *param_2,float *param_3)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  byte bVar11;
  bool bVar12;
  byte bVar13;
  uint in_fpscr;
  uint uVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  float in_s14;
  float extraout_s14;
  float extraout_s14_00;
  float fVar19;
  float local_234 [130];

  iVar7 = 0;
  pfVar2 = local_234;
  if (*(int *)(param_1 + 0x1dd0) < 200) {
    *(int *)(param_1 + 0x1dd0) = *(int *)(param_1 + 0x1dd0) + 1;
  }
  for (; iVar7 < *(int *)(param_1 + 0x18); iVar7 = iVar7 + 1) {
    fVar15 = *param_2;
    param_2 = param_2 + 1;
    dVar16 = log((double)fVar15);
    *pfVar2 = (float)dVar16;
    pfVar2 = pfVar2 + 1;
    in_s14 = extraout_s14;
  }
  iVar7 = 0;
  piVar9 = (int *)(param_1 + 0x1dc4);
  do {
    iVar8 = *(int *)(param_1 + 0x18);
    iVar3 = iVar7 * iVar8;
    pfVar6 = (float *)(param_1 + (iVar3 + 0x56d) * 4);
    pfVar5 = (float *)(param_1 + (iVar3 + 0x3ea) * 4);
    pfVar2 = pfVar6;
    pfVar10 = local_234;
    for (iVar3 = 0; iVar3 < iVar8; iVar3 = iVar3 + 1) {
      fVar15 = *pfVar5;
      iVar4 = *piVar9;
      fVar19 = *pfVar2;
      in_fpscr = in_fpscr & 0xfffffff;
      fVar18 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      if (1.0 < fVar15) {
        in_s14 = 40.0 / fVar15;
      }
      uVar1 = in_fpscr | (uint)(fVar18 < fVar19) << 0x1f | (uint)(fVar18 == fVar19) << 0x1e;
      uVar14 = uVar1 | (uint)(NAN(fVar18) || NAN(fVar19)) << 0x1c;
      if (fVar15 <= 1.0) {
        in_s14 = 40.0;
      }
      bVar13 = (byte)(uVar1 >> 0x18);
      bVar11 = bVar13 >> 7;
      bVar12 = (bool)(bVar13 >> 6 & 1);
      bVar13 = (byte)(uVar14 >> 0x1c) & 1;
      if (bVar12 || bVar11 != bVar13) {
        in_s14 = in_s14 * 0.75;
      }
      fVar17 = (float)VectorSignedToFloat(iVar4 + 1,(byte)(uVar14 >> 0x16) & 3);
      if (bVar12 || bVar11 != bVar13) {
        fVar19 = fVar19 - in_s14 / fVar17;
      }
      else {
        in_s14 = in_s14 * 0.25;
        fVar19 = in_s14 / fVar17 + fVar19;
      }
      *pfVar2 = fVar19;
      pfVar2 = pfVar2 + 1;
      if (ABS(fVar18 - fVar19) < 0.01) {
        fVar18 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        in_s14 = fVar18 * fVar15 + 50.0;
        *pfVar5 = in_s14 / fVar17;
      }
      pfVar5 = pfVar5 + 1;
    }
    if (199 < *piVar9) {
      iVar8 = 0;
      iVar3 = *(int *)(param_1 + 0x1dd0);
      *piVar9 = 0;
      if (199 < iVar3) {
        pfVar10 = (float *)(param_1 + 0x1bc0);
        pfVar2 = pfVar6;
        for (; iVar8 < *(int *)(param_1 + 0x18); iVar8 = iVar8 + 1) {
          fVar15 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          dVar16 = exp((double)fVar15);
          *pfVar10 = (float)dVar16;
          pfVar10 = pfVar10 + 1;
          in_s14 = extraout_s14_00;
        }
      }
    }
    iVar7 = iVar7 + 1;
    *piVar9 = *piVar9 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar7 != 3);
  if (*(int *)(param_1 + 0x1dd0) < 200) {
    pfVar2 = (float *)(param_1 + 0x1bc0);
    for (iVar7 = 0; iVar7 < *(int *)(param_1 + 0x18); iVar7 = iVar7 + 1) {
      fVar15 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      dVar16 = exp((double)fVar15);
      *pfVar2 = (float)dVar16;
      pfVar2 = pfVar2 + 1;
    }
  }
  iVar7 = *(int *)(param_1 + 0x18);
  pfVar2 = (float *)(param_1 + 0x1bc0);
  for (iVar3 = 0; iVar3 < iVar7; iVar3 = iVar3 + 1) {
    *param_3 = *pfVar2;
    param_3 = param_3 + 1;
    pfVar2 = pfVar2 + 1;
  }
  return;
}
