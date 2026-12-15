// 功能：实现 WebRtcAec_GetSkew：查询、读取或获取所需数据；调用 VectorSignedToFloat、NAN，操作全局量 LAB_0002c012，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAec_GetSkew
// 地址：0x2be84
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_GetSkew(int param_1,undefined4 param_2,float *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;

  iVar2 = *(int *)(param_1 + 0x8c8);
  if (iVar2 < 400) {
    *(undefined4 *)(param_1 + (iVar2 + 0xa2) * 4) = param_2;
    *(int *)(param_1 + 0x8c8) = iVar2 + 1;
    return 0;
  }
  if (iVar2 != 400) {
    *param_3 = *(float *)(param_1 + 0x8cc);
    return 0;
  }
  uVar13 = *(undefined4 *)(param_1 + 0x284);
  piVar3 = (int *)(param_1 + 0x284);
  piVar6 = (int *)(param_1 + 0x8c4);
  *param_3 = 0.0;
  fVar14 = (float)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
  iVar11 = (int)(fVar14 * 0.04);
  fVar15 = 0.0;
  iVar2 = 0;
  piVar5 = piVar3;
  do {
    piVar5 = piVar5 + 1;
    iVar4 = *piVar5;
    if ((iVar4 < iVar11) && (-iVar11 < iVar4)) {
      iVar2 = iVar2 + 1;
      fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = fVar15 + fVar12;
    }
  } while (piVar6 != piVar5);
  if (iVar2 != 0) {
    fVar12 = 0.0;
    fVar7 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = fVar15 / fVar7;
    piVar5 = piVar3;
    do {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
      if ((iVar2 < iVar11) && (-iVar11 < iVar2)) {
        fVar16 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar16 - fVar15;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f;
        in_fpscr = uVar1 | (uint)NAN(fVar16) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar16 = -fVar16;
        }
        fVar12 = fVar12 + fVar16;
      }
    } while (piVar6 != piVar5);
    iVar2 = 0;
    fVar8 = (fVar12 / fVar7) * 5.0;
    fVar17 = 0.0;
    fVar12 = fVar17;
    fVar7 = fVar17;
    fVar16 = fVar17;
    fVar18 = fVar17;
    do {
      piVar3 = piVar3 + 1;
      iVar11 = *piVar3;
      if (((iVar11 < (int)(fVar14 * 0.0025)) && (-(int)(fVar14 * 0.0025) < iVar11)) ||
         ((iVar11 < (int)(fVar15 + fVar8 + 1.0) && ((int)((fVar15 - fVar8) - 1.0) < iVar11)))) {
        iVar2 = iVar2 + 1;
        fVar9 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = fVar12 + fVar9;
        fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = fVar18 + fVar12 * fVar9;
        fVar10 = (float)VectorSignedToFloat(iVar2 * iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar7 = fVar7 + fVar9;
        fVar16 = fVar16 + fVar10;
        fVar17 = fVar17 + fVar12;
      }
    } while (piVar6 != piVar3);
    if (iVar2 != 0) {
      uVar13 = 0;
      fVar15 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = fVar16 - (fVar7 / fVar15) * fVar7;
      if (fVar16 == 0.0) {
        fVar16 = 0.0;
      }
      else {
        fVar16 = (fVar18 - (fVar7 / fVar15) * fVar17) / fVar16;
      }
      *param_3 = fVar16;
      goto LAB_0002c012;
    }
  }
  uVar13 = 0xffffffff;
LAB_0002c012:
  *(float *)(param_1 + 0x8cc) = *param_3;
  *(undefined4 *)(param_1 + 0x8c8) = 0x191;
  return uVar13;
}
