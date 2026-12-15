// 功能：实现 WebRtcNs_FeatureParameterExtraction：处理相关业务逻辑；调用 VectorSignedToFloat、NAN、ABS，操作全局量 LAB_00034daa，根据条件分支处理，包含循环遍历。
// 名称：WebRtcNs_FeatureParameterExtraction
// 地址：0x34ab8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNs_FeatureParameterExtraction(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint in_fpscr;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;

  if (param_2 == 0) {
    fVar17 = *(float *)(param_1 + 0x2a30);
    if ((fVar17 < *(float *)(param_1 + 0x2e5c) * 1000.0) && (0.0 <= fVar17)) {
      iVar6 = param_1 + (int)(fVar17 / *(float *)(param_1 + 0x2e5c)) * 4;
      *(int *)(iVar6 + 0x2eac) = *(int *)(iVar6 + 0x2eac) + 1;
    }
    fVar17 = *(float *)(param_1 + 0x2a24);
    if ((fVar17 < *(float *)(param_1 + 0x2e60) * 1000.0) && (0.0 <= fVar17)) {
      iVar6 = param_1 + (int)(fVar17 / *(float *)(param_1 + 0x2e60)) * 4;
      *(int *)(iVar6 + 0x3e4c) = *(int *)(iVar6 + 0x3e4c) + 1;
    }
    fVar17 = *(float *)(param_1 + 0x2a34);
    if (*(float *)(param_1 + 0x2e64) * 1000.0 <= fVar17) {
      return;
    }
    if (fVar17 < 0.0) {
      return;
    }
    param_1 = param_1 + (int)(fVar17 / *(float *)(param_1 + 0x2e64)) * 4;
    *(int *)(param_1 + 0x4dec) = *(int *)(param_1 + 0x4dec) + 1;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  fVar18 = 0.0;
  iVar4 = 0;
  piVar7 = (int *)(param_1 + 0x2eac);
  iVar6 = 0;
  piVar11 = piVar7;
  fVar19 = fVar18;
  fVar17 = fVar18;
  do {
    iVar8 = iVar6 + 1;
    fVar20 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar21 = (fVar20 + 0.5) * *(float *)(param_1 + 0x2e5c);
    fVar20 = (float)VectorSignedToFloat(*piVar11,(byte)(in_fpscr >> 0x16) & 3);
    fVar20 = fVar20 * fVar21;
    uVar1 = in_fpscr & 0xfffffff;
    uVar14 = uVar1 | (uint)(*(float *)(param_1 + 0x2e68) < fVar21) << 0x1f;
    in_fpscr = uVar14 | (uint)(NAN(*(float *)(param_1 + 0x2e68)) || NAN(fVar21)) << 0x1c;
    if ((byte)(uVar14 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar17 = fVar17 + fVar20;
      iVar4 = iVar4 + *piVar11;
    }
    fVar18 = fVar18 + fVar20 * fVar21;
    fVar19 = fVar19 + fVar20;
    iVar6 = iVar8;
    piVar11 = piVar11 + 1;
  } while (iVar8 != 1000);
  if (0 < iVar4) {
    fVar20 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = fVar17 / fVar20;
  }
  fVar20 = *(float *)(param_1 + 0x2e88);
  fVar21 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x23ec),(byte)(in_fpscr >> 0x16) & 3
                                     );
  fVar22 = *(float *)(param_1 + 0x2e8c);
  fVar19 = fVar18 / fVar21 - (fVar19 / fVar21) * fVar17;
  uVar2 = uVar1 | (uint)(fVar20 < fVar19) << 0x1f | (uint)(fVar20 == fVar19) << 0x1e;
  uVar14 = uVar2 | (uint)(NAN(fVar20) || NAN(fVar19)) << 0x1c;
  bVar3 = (byte)(uVar2 >> 0x18);
  if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
    fVar17 = fVar17 * *(float *)(param_1 + 0x2e6c);
    if (fVar17 < *(float *)(param_1 + 0x2e90)) {
      fVar17 = *(float *)(param_1 + 0x2e90);
    }
    uVar1 = uVar1 | (uint)(fVar17 < fVar22) << 0x1f | (uint)(fVar17 == fVar22) << 0x1e;
    uVar14 = uVar1 | (uint)(NAN(fVar17) || NAN(fVar22)) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
      fVar17 = fVar22;
    }
    *(float *)(param_1 + 0x23f8) = fVar17;
  }
  else {
    *(float *)(param_1 + 0x23f8) = fVar22;
  }
  iVar4 = 0;
  iVar8 = 0;
  fVar17 = 0.0;
  piVar11 = (int *)(param_1 + 0x3e4c);
  iVar6 = 0;
  fVar18 = fVar17;
  do {
    iVar10 = *piVar11;
    fVar21 = (float)VectorSignedToFloat(iVar8,(byte)(uVar14 >> 0x16) & 3);
    fVar21 = (fVar21 + 0.5) * *(float *)(param_1 + 0x2e60);
    if (iVar6 < iVar10) {
      iVar9 = iVar10;
      iVar4 = iVar6;
      fVar17 = fVar18;
      fVar18 = fVar21;
    }
    else {
      iVar9 = iVar6;
      if (iVar4 < iVar10) {
        iVar4 = iVar10;
        fVar17 = fVar21;
      }
    }
    iVar8 = iVar8 + 1;
    piVar11 = piVar11 + 1;
    iVar6 = iVar9;
  } while (iVar8 != 1000);
  fVar21 = 0.0;
  piVar11 = (int *)(param_1 + 0x4dec);
  iVar8 = 0;
  iVar10 = 0;
  iVar6 = 0;
  piVar13 = piVar11;
  fVar22 = fVar21;
  do {
    iVar12 = *piVar13;
    fVar15 = (float)VectorSignedToFloat(iVar10,(byte)(uVar14 >> 0x16) & 3);
    fVar15 = (fVar15 + 0.5) * *(float *)(param_1 + 0x2e64);
    if (iVar6 < iVar12) {
      iVar5 = iVar12;
      iVar8 = iVar6;
      fVar21 = fVar22;
      fVar22 = fVar15;
    }
    else {
      iVar5 = iVar6;
      if (iVar8 < iVar12) {
        iVar8 = iVar12;
        fVar21 = fVar15;
      }
    }
    iVar10 = iVar10 + 1;
    iVar6 = iVar5;
    piVar13 = piVar13 + 1;
  } while (iVar10 != 1000);
  uVar14 = uVar14 & 0xfffffff;
  if (ABS(fVar17 - fVar18) < *(float *)(param_1 + 0x2e78)) {
    fVar16 = (float)VectorSignedToFloat(iVar9,(byte)(uVar14 >> 0x16) & 3);
    fVar16 = fVar16 * *(float *)(param_1 + 0x2e80);
    fVar15 = (float)VectorSignedToFloat(iVar4,(byte)(uVar14 >> 0x16) & 3);
    uVar14 = uVar14 | (uint)(fVar15 < fVar16) << 0x1f | (uint)(fVar15 == fVar16) << 0x1e;
    bVar3 = (byte)(uVar14 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && (bool)(bVar3 >> 7) == (NAN(fVar15) || NAN(fVar16))) {
      iVar9 = iVar9 + iVar4;
      fVar18 = (fVar18 + fVar17) * 0.5;
    }
  }
  if (*(int *)(param_1 + 0x2ea4) <= iVar9) {
    fVar17 = *(float *)(param_1 + 0x2e74);
    uVar1 = uVar14 & 0xfffffff;
    uVar14 = uVar1 | (uint)(fVar17 < fVar18) << 0x1f | (uint)(fVar17 == fVar18) << 0x1e;
    bVar3 = (byte)(uVar14 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || (bool)(bVar3 >> 7) != (NAN(fVar17) || NAN(fVar18))) {
      fVar18 = fVar18 * *(float *)(param_1 + 0x2e70);
      if (fVar18 < *(float *)(param_1 + 0x2e98)) {
        fVar18 = *(float *)(param_1 + 0x2e98);
      }
      fVar17 = *(float *)(param_1 + 0x2e94);
      uVar14 = uVar1 | (uint)(fVar18 < fVar17) << 0x1f | (uint)(fVar18 == fVar17) << 0x1e;
      bVar3 = (byte)(uVar14 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && (bool)(bVar3 >> 7) == (NAN(fVar18) || NAN(fVar17))) {
        fVar18 = fVar17;
      }
      *(float *)(param_1 + 0x23fc) = fVar18;
      iVar6 = 1;
      goto LAB_00034daa;
    }
  }
  iVar6 = 0;
LAB_00034daa:
  uVar14 = uVar14 & 0xfffffff;
  if (ABS(fVar21 - fVar22) < *(float *)(param_1 + 0x2e7c)) {
    fVar18 = (float)VectorSignedToFloat(iVar5,(byte)(uVar14 >> 0x16) & 3);
    fVar18 = fVar18 * *(float *)(param_1 + 0x2e84);
    fVar17 = (float)VectorSignedToFloat(iVar8,(byte)(uVar14 >> 0x16) & 3);
    uVar14 = uVar14 | (uint)(fVar17 < fVar18) << 0x1f | (uint)(fVar17 == fVar18) << 0x1e;
    bVar3 = (byte)(uVar14 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && (bool)(bVar3 >> 7) == (NAN(fVar17) || NAN(fVar18))) {
      iVar5 = iVar5 + iVar8;
      fVar22 = (fVar22 + fVar21) * 0.5;
    }
  }
  fVar22 = fVar22 * *(float *)(param_1 + 0x2e6c);
  if (fVar22 < *(float *)(param_1 + 0x2ea0)) {
    fVar22 = *(float *)(param_1 + 0x2ea0);
  }
  uVar1 = uVar14 & 0xfffffff | (uint)(fVar20 < fVar19) << 0x1f | (uint)(fVar20 == fVar19) << 0x1e;
  if (*(float *)(param_1 + 0x2e9c) < fVar22) {
    fVar22 = *(float *)(param_1 + 0x2e9c);
  }
  bVar3 = (byte)(uVar1 >> 0x18);
  *(float *)(param_1 + 0x2404) = fVar22;
  if ((bool)(bVar3 >> 6 & 1) || (bool)(bVar3 >> 7) != (NAN(fVar20) || NAN(fVar19))) {
    if (iVar5 < *(int *)(param_1 + 0x2ea8)) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 0;
  }
  fVar17 = (float)VectorSignedToFloat(iVar6 + 1 + iVar4,(byte)(uVar1 >> 0x16) & 3);
  *(float *)(param_1 + 0x2408) = 1.0 / fVar17;
  fVar19 = (float)VectorSignedToFloat(iVar6,(byte)(uVar1 >> 0x16) & 3);
  fVar18 = (float)VectorSignedToFloat(iVar4,(byte)(uVar1 >> 0x16) & 3);
  *(float *)(param_1 + 0x240c) = fVar19 / fVar17;
  *(float *)(param_1 + 0x2410) = fVar18 / fVar17;
  if (0 < *(int *)(param_1 + 0x23e8)) {
    do {
      piVar13 = piVar7 + 1;
      *piVar7 = 0;
      piVar7[1000] = 0;
      *piVar11 = 0;
      piVar7 = piVar13;
      piVar11 = piVar11 + 1;
    } while ((int *)(param_1 + 0x3e4c) != piVar13);
  }
  return;
}
