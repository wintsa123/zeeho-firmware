// 功能：实现 jpeg_idct_float：处理相关业务逻辑；调用 VectorSignedToFloat，操作全局量 LAB_00032b18、LAB_000329b2，根据条件分支处理，包含循环遍历。
// 名称：jpeg_idct_float
// 地址：0x32954
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_idct_float(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float afStack_140 [16];
  float local_100 [8];
  float local_e0 [8];
  float local_c0 [8];
  float local_a0 [8];
  float local_80 [8];
  float local_60 [9];

  iVar5 = *(int *)(param_1 + 0x144);
  iVar2 = param_3 + 2;
  pfVar3 = afStack_140;
  pfVar4 = *(float **)(param_2 + 0x50);
  do {
    pfVar3 = pfVar3 + 1;
    iVar6 = (int)*(short *)(iVar2 + 0x1e);
    iVar7 = (int)*(short *)(iVar2 + 0x2e);
    if ((*(short *)(iVar2 + 0xe) == 0) && (iVar6 == 0)) {
      iVar11 = (int)*(short *)(iVar2 + 0x3e);
      if (iVar7 != 0) goto LAB_00032b18;
      iVar9 = (int)*(short *)(iVar2 + 0x4e);
      if (iVar11 != 0) {
        iVar10 = (int)*(short *)(iVar2 + 0x6e);
        iVar8 = (int)*(short *)(iVar2 + 0x5e);
        iVar6 = 0;
        goto LAB_000329b2;
      }
      iVar8 = (int)*(short *)(iVar2 + 0x5e);
      if (iVar9 != 0) {
        iVar10 = (int)*(short *)(iVar2 + 0x6e);
        iVar6 = 0;
        iVar7 = 0;
        goto LAB_000329b2;
      }
      iVar10 = (int)*(short *)(iVar2 + 0x6e);
      if (iVar8 != 0) {
        iVar6 = 0;
        iVar7 = 0;
        iVar11 = 0;
        goto LAB_000329b2;
      }
      if (iVar10 != 0) {
        iVar6 = 0;
        iVar7 = 0;
        iVar9 = 0;
        iVar11 = 0;
        goto LAB_000329b2;
      }
      fVar12 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + -2),(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = fVar12 * *pfVar4 * 0.125;
      pfVar3[-1] = fVar12;
      pfVar3[7] = fVar12;
      pfVar3[0xf] = fVar12;
      pfVar3[0x17] = fVar12;
      pfVar3[0x1f] = fVar12;
      pfVar3[0x27] = fVar12;
      pfVar3[0x2f] = fVar12;
      pfVar3[0x37] = fVar12;
    }
    else {
      iVar11 = (int)*(short *)(iVar2 + 0x3e);
LAB_00032b18:
      iVar10 = (int)*(short *)(iVar2 + 0x6e);
      iVar9 = (int)*(short *)(iVar2 + 0x4e);
      iVar8 = (int)*(short *)(iVar2 + 0x5e);
LAB_000329b2:
      fVar22 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + 0xe),(byte)(in_fpscr >> 0x16) & 3)
      ;
      fVar23 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      fVar23 = pfVar4[0x18] * 0.125 * fVar23;
      fVar22 = pfVar4[8] * 0.125 * fVar22;
      fVar12 = pfVar4[0x28] * 0.125 * fVar12;
      fVar20 = pfVar4[0x38] * 0.125 * fVar20;
      fVar17 = fVar12 - fVar23;
      fVar21 = fVar22 - fVar20;
      fVar15 = (fVar17 + fVar21) * 1.847759;
      fVar22 = fVar22 + fVar20;
      fVar23 = fVar23 + fVar12;
      fVar20 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = pfVar4[0x10] * 0.125 * fVar20;
      fVar13 = fVar23 + fVar22;
      fVar14 = pfVar4[0x30] * 0.125 * fVar14;
      fVar17 = (fVar15 - fVar17 * 2.613126) - fVar13;
      fVar18 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + -2),(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = fVar20 + fVar14;
      fVar16 = pfVar4[0x20] * 0.125 * fVar16;
      fVar18 = fVar18 * *pfVar4 * 0.125;
      fVar23 = (fVar22 - fVar23) * 1.4142135 - fVar17;
      fVar20 = (fVar20 - fVar14) * 1.4142135 - fVar12;
      fVar19 = fVar18 + fVar16;
      fVar22 = (fVar15 - fVar21 * 1.0823922) - fVar23;
      fVar18 = fVar18 - fVar16;
      fVar14 = fVar19 - fVar12;
      fVar15 = fVar18 - fVar20;
      fVar18 = fVar18 + fVar20;
      pfVar3[0x17] = fVar14 + fVar22;
      fVar19 = fVar19 + fVar12;
      pfVar3[0x1f] = fVar14 - fVar22;
      pfVar3[7] = fVar18 + fVar17;
      pfVar3[0xf] = fVar15 + fVar23;
      pfVar3[0x27] = fVar15 - fVar23;
      pfVar3[-1] = fVar19 + fVar13;
      pfVar3[0x2f] = fVar18 - fVar17;
      pfVar3[0x37] = fVar19 - fVar13;
    }
    iVar2 = iVar2 + 2;
    pfVar4 = pfVar4 + 1;
    if (param_3 + 0x12 == iVar2) {
      pfVar4 = afStack_140;
      piVar1 = (int *)(param_4 + -4);
      do {
        pfVar4 = pfVar4 + 8;
        piVar1 = piVar1 + 1;
        iVar2 = *piVar1 + param_5;
        fVar14 = pfVar4[-3] - pfVar4[-5];
        fVar19 = pfVar4[-7] - pfVar4[-1];
        fVar23 = (fVar14 + fVar19) * 1.847759;
        fVar13 = pfVar4[-3] + pfVar4[-5];
        fVar17 = pfVar4[-7] + pfVar4[-1];
        fVar20 = pfVar4[-6] + pfVar4[-2];
        fVar12 = fVar13 + fVar17;
        fVar16 = pfVar4[-4] + pfVar4[-8] + 128.5;
        fVar14 = (fVar23 - fVar14 * 2.613126) - fVar12;
        fVar18 = (pfVar4[-6] - pfVar4[-2]) * 1.4142135 - fVar20;
        fVar15 = fVar16 + fVar20;
        fVar22 = (pfVar4[-8] + 128.5) - pfVar4[-4];
        fVar13 = (fVar17 - fVar13) * 1.4142135 - fVar14;
        fVar17 = fVar22 + fVar18;
        *(undefined1 *)(*piVar1 + param_5) =
             *(undefined1 *)(iVar5 + ((int)(fVar15 + fVar12) & 0x3ffU));
        *(undefined1 *)(iVar2 + 7) = *(undefined1 *)(iVar5 + ((int)(fVar15 - fVar12) & 0x3ffU));
        fVar22 = fVar22 - fVar18;
        *(undefined1 *)(iVar2 + 1) = *(undefined1 *)(iVar5 + ((int)(fVar17 + fVar14) & 0x3ffU));
        fVar12 = (fVar23 - fVar19 * 1.0823922) - fVar13;
        fVar16 = fVar16 - fVar20;
        *(undefined1 *)(iVar2 + 6) = *(undefined1 *)(iVar5 + ((int)(fVar17 - fVar14) & 0x3ffU));
        *(undefined1 *)(iVar2 + 2) = *(undefined1 *)(iVar5 + ((int)(fVar22 + fVar13) & 0x3ffU));
        *(undefined1 *)(iVar2 + 5) = *(undefined1 *)(iVar5 + ((int)(fVar22 - fVar13) & 0x3ffU));
        *(undefined1 *)(iVar2 + 3) = *(undefined1 *)(iVar5 + ((int)(fVar16 + fVar12) & 0x3ffU));
        *(undefined1 *)(iVar2 + 4) = *(undefined1 *)(iVar5 + ((int)(fVar16 - fVar12) & 0x3ffU));
      } while ((int *)(param_4 + 0x1c) != piVar1);
      return;
    }
  } while( true );
}
