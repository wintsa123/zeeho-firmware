// 功能：执行复数 FFT 的基数-4 合并级：组合四路蝶形结果并按旋转因子 table 交叉加权。
// 名称：FUN_00089d3c
// 地址：0x89d3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00089d3c(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;

  iVar12 = param_2 * 4;
  if (0 < param_2) {
    pfVar2 = (float *)(param_3 + iVar12) + param_2;
    pfVar4 = pfVar2 + param_2;
    pfVar5 = (float *)(param_3 + iVar12);
    iVar11 = param_3;
    iVar9 = param_3 + 4;
    do {
      iVar7 = iVar11 + 8;
      fVar18 = *(float *)(iVar11 + 4) + pfVar5[1];
      fVar17 = *(float *)(iVar9 + -4) + *pfVar5;
      fVar15 = *pfVar2 + *pfVar4;
      fVar16 = pfVar2[1] + pfVar4[1];
      fVar24 = *(float *)(iVar11 + 4) - pfVar5[1];
      fVar19 = pfVar2[1] - pfVar4[1];
      fVar22 = *(float *)(iVar9 + -4) - *pfVar5;
      fVar20 = *pfVar2 - *pfVar4;
      *(float *)(iVar9 + -4) = fVar17 + fVar15;
      *(float *)(iVar11 + 4) = fVar18 + fVar16;
      *pfVar2 = fVar17 - fVar15;
      pfVar2[1] = fVar18 - fVar16;
      *pfVar5 = fVar22 - fVar19;
      pfVar5[1] = fVar24 + fVar20;
      *pfVar4 = fVar22 + fVar19;
      pfVar4[1] = fVar24 - fVar20;
      pfVar2 = pfVar2 + 2;
      pfVar4 = pfVar4 + 2;
      pfVar5 = pfVar5 + 2;
      iVar11 = iVar7;
      iVar9 = iVar9 + 8;
    } while (param_3 + 8 + (param_2 - 1U >> 1) * 8 != iVar7);
  }
  fVar15 = *(float *)(param_4 + 8);
  if (iVar12 < param_2 * 5) {
    pfVar2 = (float *)(param_3 + param_2 * 0x10);
    pfVar4 = (float *)(param_3 + param_2 * 0x14);
    pfVar5 = (float *)(param_3 + param_2 * 0x18);
    pfVar8 = (float *)(param_3 + param_2 * 0x1c);
    do {
      pfVar1 = pfVar2 + 2;
      fVar17 = pfVar5[1] - pfVar8[1];
      fVar16 = pfVar2[1] - pfVar4[1];
      fVar18 = *pfVar5 - *pfVar8;
      fVar25 = *pfVar2 - *pfVar4;
      fVar20 = fVar25 - fVar17;
      fVar25 = fVar25 + fVar17;
      fVar17 = fVar16 + fVar18;
      fVar18 = fVar18 - fVar16;
      fVar22 = *pfVar2 + *pfVar4;
      fVar24 = pfVar5[1] + pfVar8[1];
      fVar19 = pfVar2[1] + pfVar4[1];
      fVar16 = *pfVar5 + *pfVar8;
      *pfVar2 = fVar22 + fVar16;
      pfVar2[1] = fVar19 + fVar24;
      pfVar5[1] = fVar22 - fVar16;
      *pfVar5 = fVar24 - fVar19;
      *pfVar4 = (fVar20 - fVar17) * fVar15;
      pfVar4[1] = (fVar20 + fVar17) * fVar15;
      *pfVar8 = (fVar18 - fVar25) * fVar15;
      pfVar8[1] = (fVar25 + fVar18) * fVar15;
      pfVar2 = pfVar1;
      pfVar4 = pfVar4 + 2;
      pfVar5 = pfVar5 + 2;
      pfVar8 = pfVar8 + 2;
    } while ((float *)(param_3 + 8 + ((param_2 - 1U & 0xfffffffe) + iVar12) * 4) != pfVar1);
  }
  iVar11 = param_2 * 8;
  if (param_2 * 8 < param_1) {
    iVar9 = param_2 * 0xc;
    iVar7 = param_2 * 9;
    iVar14 = param_2 * 0xd;
    iVar13 = param_3 + param_2 * 8;
    iVar6 = iVar11;
    iVar10 = param_4;
    do {
      fVar20 = *(float *)(iVar10 + 0xc);
      fVar18 = *(float *)(param_4 + 0x10);
      fVar17 = *(float *)(param_4 + 0x14);
      fVar19 = *(float *)(iVar10 + 8);
      fVar16 = fVar18 + -(fVar20 + fVar20) * fVar17;
      fVar15 = -fVar17 + (fVar20 + fVar20) * fVar18;
      if (iVar6 < iVar7) {
        iVar3 = iVar6 * 4;
        pfVar2 = (float *)(iVar13 + iVar7 * 4);
        pfVar4 = (float *)(iVar3 + iVar13);
        pfVar5 = (float *)(param_3 + iVar3);
        pfVar8 = (float *)(param_3 + iVar12 + iVar3);
        do {
          pfVar1 = pfVar5 + 2;
          fVar22 = *pfVar5 + *pfVar8;
          fVar28 = *pfVar4 + *pfVar2;
          fVar27 = pfVar4[1] + pfVar2[1];
          fVar21 = *pfVar4 - *pfVar2;
          fVar25 = pfVar4[1] - pfVar2[1];
          fVar24 = pfVar5[1] + pfVar8[1];
          fVar23 = *pfVar5 - *pfVar8;
          fVar26 = pfVar5[1] - pfVar8[1];
          fVar29 = fVar23 - fVar25;
          fVar30 = fVar26 + fVar21;
          fVar31 = fVar22 - fVar28;
          fVar32 = fVar24 - fVar27;
          fVar23 = fVar23 + fVar25;
          fVar26 = fVar26 - fVar21;
          *pfVar5 = fVar22 + fVar28;
          pfVar5[1] = fVar24 + fVar27;
          *pfVar4 = -(fVar32 * fVar20) + fVar19 * fVar31;
          pfVar4[1] = fVar20 * fVar31 + fVar19 * fVar32;
          *pfVar8 = -(fVar30 * fVar17) + fVar18 * fVar29;
          pfVar8[1] = fVar17 * fVar29 + fVar18 * fVar30;
          *pfVar2 = -(fVar26 * fVar15) + fVar16 * fVar23;
          pfVar2[1] = fVar15 * fVar23 + fVar16 * fVar26;
          pfVar2 = pfVar2 + 2;
          pfVar4 = pfVar4 + 2;
          pfVar5 = pfVar1;
          pfVar8 = pfVar8 + 2;
        } while ((float *)(param_3 + 8 + (((iVar7 + -1) - iVar6 & 0xfffffffeU) + iVar6) * 4) !=
                 pfVar1);
      }
      fVar18 = *(float *)(param_4 + 0x18);
      fVar17 = *(float *)(param_4 + 0x1c);
      fVar16 = fVar18 + -(fVar19 + fVar19) * fVar17;
      fVar15 = -fVar17 + (fVar19 + fVar19) * fVar18;
      if (iVar9 < iVar14) {
        iVar3 = iVar9 * 4;
        pfVar2 = (float *)(iVar13 + iVar14 * 4);
        pfVar4 = (float *)(iVar3 + iVar13);
        pfVar5 = (float *)(param_3 + iVar3);
        pfVar8 = (float *)(param_3 + iVar12 + iVar3);
        do {
          pfVar1 = pfVar5 + 2;
          fVar22 = *pfVar5 + *pfVar8;
          fVar28 = *pfVar4 + *pfVar2;
          fVar27 = pfVar4[1] + pfVar2[1];
          fVar21 = *pfVar4 - *pfVar2;
          fVar25 = pfVar4[1] - pfVar2[1];
          fVar24 = pfVar5[1] + pfVar8[1];
          fVar23 = *pfVar5 - *pfVar8;
          fVar26 = pfVar5[1] - pfVar8[1];
          fVar29 = fVar23 - fVar25;
          fVar30 = fVar26 + fVar21;
          fVar31 = fVar22 - fVar28;
          fVar32 = fVar24 - fVar27;
          fVar23 = fVar23 + fVar25;
          fVar26 = fVar26 - fVar21;
          *pfVar5 = fVar22 + fVar28;
          pfVar5[1] = fVar24 + fVar27;
          *pfVar4 = -(fVar32 * fVar19) + fVar31 * -fVar20;
          pfVar4[1] = fVar19 * fVar31 + fVar32 * -fVar20;
          *pfVar8 = -(fVar30 * fVar17) + fVar18 * fVar29;
          pfVar8[1] = fVar17 * fVar29 + fVar18 * fVar30;
          *pfVar2 = -(fVar26 * fVar15) + fVar16 * fVar23;
          pfVar2[1] = fVar15 * fVar23 + fVar16 * fVar26;
          pfVar2 = pfVar2 + 2;
          pfVar4 = pfVar4 + 2;
          pfVar5 = pfVar1;
          pfVar8 = pfVar8 + 2;
        } while (pfVar1 != (float *)(param_3 + 8 +
                                    (((iVar14 + -1) - iVar9 & 0xfffffffeU) + iVar9) * 4));
      }
      iVar6 = iVar6 + iVar11;
      iVar10 = iVar10 + 8;
      param_4 = param_4 + 0x10;
      iVar7 = iVar7 + iVar11;
      iVar9 = iVar9 + iVar11;
      iVar14 = iVar14 + iVar11;
    } while (iVar6 < param_1);
  }
  return;
}
