// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、lrintf，操作全局量 DAT_00436680，根据条件分支处理，包含循环遍历。
// 名称：FUN_000e2384
// 地址：0xe2384
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e2384(short *param_1)

{
  long lVar1;
  float *pfVar2;
  short *psVar3;
  short *psVar4;
  float *pfVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_160 [16];
  float local_120 [8];
  float local_100 [8];
  float local_e0 [8];
  float local_c0 [8];
  float local_a0 [8];
  float local_80 [9];

  pfVar2 = local_160;
  psVar3 = param_1;
  do {
    psVar4 = psVar3 + 8;
    fVar10 = (float)VectorSignedToFloat((int)*psVar3 - (int)psVar3[7],(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)VectorSignedToFloat((int)psVar3[1] - (int)psVar3[6],(byte)(in_fpscr >> 0x16) & 3
                                       );
    fVar6 = (float)VectorSignedToFloat((int)psVar3[2] - (int)psVar3[5],(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar13 = (float)VectorSignedToFloat((int)psVar3[3] - (int)psVar3[4],(byte)(in_fpscr >> 0x16) & 3
                                       );
    fVar8 = (float)VectorSignedToFloat((int)psVar3[3] + (int)psVar3[4],(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar12 = (float)VectorSignedToFloat((int)*psVar3 + (int)psVar3[7],(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat((int)psVar3[2] + (int)psVar3[5],(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar11 = (float)VectorSignedToFloat((int)psVar3[1] + (int)psVar3[6],(byte)(in_fpscr >> 0x16) & 3
                                       );
    fVar15 = (fVar14 + fVar6) * 0.70710677;
    fVar16 = (fVar6 + fVar13) * 0.9238795 - (fVar10 + fVar14) * 0.38268343;
    fVar7 = fVar12 - fVar8;
    fVar6 = (fVar6 + fVar13) * 0.38268343 + (fVar10 + fVar14) * 0.9238795;
    fVar13 = fVar10 - fVar15;
    fVar10 = fVar10 + fVar15;
    fVar15 = (fVar7 + (fVar11 - fVar9)) * 0.70710677;
    pfVar2[5] = fVar16 + fVar13;
    pfVar2[1] = fVar6 + fVar10;
    pfVar2[7] = fVar10 - fVar6;
    pfVar2[2] = fVar7 + fVar15;
    *pfVar2 = fVar12 + fVar8 + fVar11 + fVar9;
    pfVar2[3] = fVar13 - fVar16;
    pfVar2[6] = fVar7 - fVar15;
    pfVar2[4] = (fVar12 + fVar8) - (fVar11 + fVar9);
    pfVar2 = pfVar2 + 8;
    psVar3 = psVar4;
  } while (param_1 + 0x40 != psVar4);
  fVar16 = 1.0;
  fVar7 = 1.847759;
  fVar15 = 0.76536685;
  fVar6 = 1.0;
  psVar3 = param_1 + -1;
  pfVar2 = local_160;
  pfVar5 = (float *)&DAT_00436680;
  while( true ) {
    fVar19 = pfVar2[0x30];
    fVar10 = pfVar2[0x38];
    fVar18 = pfVar2[0x20];
    fVar13 = pfVar2[0x28];
    fVar12 = *pfVar2 + pfVar2[8];
    fVar8 = pfVar2[0x10] + pfVar2[0x18];
    fVar17 = fVar12 + fVar19 + fVar10;
    fVar9 = fVar8 + fVar18 + fVar13;
    fVar12 = fVar12 - (fVar19 + fVar10);
    fVar11 = *pfVar2 - pfVar2[8];
    fVar14 = pfVar2[0x10] - pfVar2[0x18];
    lVar1 = lrintf((fVar17 + fVar9) * fVar6);
    psVar4 = psVar3 + 1;
    *psVar4 = (short)lVar1;
    lVar1 = lrintf((fVar17 - fVar9) * fVar16);
    fVar8 = ((fVar8 - (fVar18 + fVar13)) + fVar12) * 0.70710677;
    psVar3[0x21] = (short)lVar1;
    lVar1 = lrintf((fVar12 + fVar8) * fVar15);
    psVar3[0x11] = (short)lVar1;
    lVar1 = lrintf((fVar12 - fVar8) * fVar7);
    fVar8 = (fVar19 - fVar10) + fVar11;
    fVar9 = (fVar18 - fVar13) + fVar14;
    psVar3[0x31] = (short)lVar1;
    lVar1 = lrintf((fVar8 + fVar9) * fVar6);
    psVar3[9] = (short)lVar1;
    fVar11 = (fVar10 - fVar19) + fVar11;
    lVar1 = lrintf((fVar8 - fVar9) * fVar16);
    fVar6 = ((fVar13 - fVar18) + fVar14 + fVar11) * 0.70710677;
    psVar3[0x29] = (short)lVar1;
    lVar1 = lrintf((fVar11 + fVar6) * fVar15);
    psVar3[0x19] = (short)lVar1;
    lVar1 = lrintf((fVar11 - fVar6) * fVar7);
    psVar3[0x39] = (short)lVar1;
    if (param_1 + 7 == psVar4) break;
    fVar6 = *pfVar5;
    fVar16 = pfVar5[0x20];
    fVar15 = pfVar5[0x10];
    fVar7 = pfVar5[0x30];
    psVar3 = psVar4;
    pfVar2 = pfVar2 + 1;
    pfVar5 = pfVar5 + 1;
  }
  return;
}
