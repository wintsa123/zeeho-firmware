// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、SQRT、memmove，操作全局量 LAB_000de2ac、LAB_0002a05c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000dde98
// 地址：0xdde98
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000dde98(int param_1,float *param_2,float *param_3,float *param_4,int param_5,
                 float *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  size_t unaff_r9;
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
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float local_2f0 [54];
  float local_218 [54];
  float local_140 [9];
  float local_11c;

  fVar27 = param_3[9];
  fVar34 = param_3[8];
  fVar26 = param_6[2];
  if (param_7 < 2) {
    unaff_r9 = param_7 << 2;
  }
  fVar31 = param_6[3];
  fVar35 = param_3[6];
  fVar36 = param_3[5];
  fVar37 = param_3[4];
  fVar38 = param_3[3];
  fVar39 = param_3[2];
  fVar40 = param_3[1];
  fVar32 = param_3[7];
  fVar41 = *param_3;
  fVar29 = fVar26 * fVar26 * fVar26;
  fVar1 = fVar31 * fVar31 * fVar31;
  fVar22 = fVar26 * fVar29;
  fVar2 = fVar31 * fVar1;
  fVar23 = fVar26 * fVar22;
  fVar3 = fVar31 * fVar2;
  fVar24 = fVar26 * fVar23;
  fVar4 = fVar31 * fVar3;
  fVar25 = fVar26 * fVar24;
  fVar5 = fVar31 * fVar4;
  fVar30 = fVar26 * fVar25;
  fVar6 = fVar31 * fVar5;
  fVar33 = fVar26 * fVar30;
  fVar7 = fVar31 * fVar6;
  fVar8 = fVar31 * fVar7 * fVar27;
  fVar5 = fVar35 * fVar5;
  fVar7 = fVar34 * fVar7;
  fVar4 = fVar36 * fVar4;
  fVar3 = fVar37 * fVar3;
  fVar2 = fVar38 * fVar2;
  fVar1 = fVar39 * fVar1;
  fVar9 = fVar40 * fVar31 * fVar31;
  fVar6 = fVar32 * fVar6;
  fVar31 = fVar31 * fVar41;
  fVar16 = *param_6;
  if (1 < param_7) {
    unaff_r9 = param_7 * 4;
    fVar18 = 0.0;
    pfVar12 = param_2 + 1;
    fVar17 = *param_2;
    do {
      fVar20 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      fVar18 = fVar18 + fVar20 * fVar17;
      fVar17 = fVar20;
    } while (pfVar12 != param_2 + param_7);
    if (fVar18 < 0.0) {
      fVar16 = 0.0;
    }
  }
  if (param_7 != 0) {
    pfVar12 = local_2f0;
    pfVar10 = pfVar12;
    pfVar11 = param_2;
    fVar17 = *(float *)(param_1 + 0xb2c);
    do {
      fVar18 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      *(float *)(param_1 + 0xb2c) = fVar18;
      *pfVar10 = fVar18 - fVar16 * fVar17;
      pfVar10 = pfVar10 + 1;
      fVar17 = fVar18;
    } while (pfVar11 != (float *)((int)param_2 + unaff_r9));
    pfVar11 = (float *)(param_1 + 0x314);
    pfVar10 = (float *)((int)pfVar11 + unaff_r9);
    do {
      fVar44 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      fVar28 = *(float *)(param_1 + 0xe8);
      fVar45 = *(float *)(param_1 + 0xe4);
      fVar43 = *(float *)(param_1 + 0xe0);
      fVar42 = *(float *)(param_1 + 0xdc);
      fVar16 = *(float *)(param_1 + 0xd8);
      fVar17 = *(float *)(param_1 + 0xd4);
      fVar18 = *(float *)(param_1 + 0xd0);
      fVar20 = *(float *)(param_1 + 0xcc);
      fVar19 = *(float *)(param_1 + 200);
      fVar21 = *(float *)(param_1 + 0xc4);
      *(float *)(param_1 + 0xe8) = fVar45;
      *(float *)(param_1 + 0xc4) = fVar44;
      *(float *)(param_1 + 0xe4) = fVar43;
      *(float *)(param_1 + 0xe0) = fVar42;
      *(float *)(param_1 + 0xdc) = fVar16;
      *(float *)(param_1 + 0xd8) = fVar17;
      *(float *)(param_1 + 0xd4) = fVar18;
      *(float *)(param_1 + 0xd0) = fVar20;
      *(float *)(param_1 + 0xcc) = fVar19;
      *(float *)(param_1 + 200) = fVar21;
      *pfVar11 = fVar44 + fVar33 * fVar26 * fVar27 * fVar28 + fVar45 * fVar33 * fVar34 +
                 fVar32 * fVar30 * fVar43 + fVar35 * fVar25 * fVar42 + fVar36 * fVar24 * fVar16 +
                 fVar37 * fVar23 * fVar17 + fVar38 * fVar22 * fVar18 + fVar39 * fVar29 * fVar20 +
                 fVar40 * fVar26 * fVar26 * fVar19 + fVar26 * fVar41 * fVar21;
      pfVar11 = pfVar11 + 1;
    } while (pfVar11 != pfVar10);
  }
  pfVar12 = (float *)(param_1 + 0x314);
  fVar26 = 0.0;
  iVar14 = param_5;
  if (0x16 < param_5) {
    iVar14 = 0x17;
  }
  iVar14 = iVar14 + -3;
  iVar15 = param_5;
  if (param_5 < 0x75) {
    iVar15 = 0x75;
  }
  pfVar10 = (float *)((int)pfVar12 + unaff_r9);
  do {
    fVar27 = 0.0;
    if (param_7 != 0) {
      pfVar13 = pfVar12 + -iVar14;
      pfVar11 = pfVar12;
      do {
        fVar34 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        fVar29 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        fVar27 = fVar27 + fVar34 * fVar29;
      } while (pfVar11 != pfVar10);
    }
    if (fVar26 < fVar27) {
      param_5 = iVar14;
      fVar26 = fVar27;
    }
    iVar14 = iVar14 + 1;
  } while (iVar15 + 4 != iVar14);
  if (param_7 == 0) {
LAB_000de2ac:
    memcpy(local_218,pfVar12,unaff_r9);
    memcpy(local_2f0,local_218,unaff_r9);
    pfVar12 = local_140;
    pfVar10 = (float *)(param_1 + 0xec);
    do {
      pfVar13 = pfVar10;
      pfVar11 = pfVar12;
      pfVar10 = pfVar13 + 4;
      fVar26 = pfVar13[1];
      fVar27 = pfVar13[2];
      fVar34 = pfVar13[3];
      *pfVar11 = *pfVar13;
      pfVar11[1] = fVar26;
      pfVar11[2] = fVar27;
      pfVar11[3] = fVar34;
      pfVar12 = pfVar11 + 4;
    } while (pfVar10 != (float *)(param_1 + 0x10c));
    fVar26 = pfVar13[5];
    pfVar11[4] = *pfVar10;
    pfVar11[5] = fVar26;
    if (param_7 == 0) goto LAB_0002a05c;
  }
  else {
    fVar26 = 0.0;
    pfVar13 = (float *)(param_5 * -4 + 0x314 + param_1);
    pfVar11 = pfVar13;
    do {
      fVar27 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      fVar26 = fVar26 + fVar27 * fVar27;
    } while (pfVar12 + (param_7 - param_5) != pfVar11);
    fVar27 = 0.0;
    pfVar11 = pfVar12;
    do {
      fVar34 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      fVar29 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar27 = fVar27 + fVar34 * fVar29;
    } while (pfVar11 != pfVar10);
    if (((fVar27 * fVar26 == 0.0) || (*(int *)(param_1 + 0x14) == 1)) ||
       (fVar27 = fVar27 / fVar26, fVar27 < 0.5)) goto LAB_000de2ac;
    if (1.0 < fVar27) {
      fVar27 = 1.0;
    }
    if (param_7 == 0) goto LAB_0002a05c;
    fVar26 = param_6[1];
    pfVar13 = (float *)(param_5 * -4 + 0x314 + param_1);
    pfVar11 = local_218;
    do {
      fVar29 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      fVar34 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      *pfVar11 = fVar29 + fVar27 * fVar26 * fVar34;
      pfVar11 = pfVar11 + 1;
    } while (pfVar12 != pfVar10);
    memcpy(local_2f0,local_218,unaff_r9);
    pfVar12 = local_140;
    pfVar10 = (float *)(param_1 + 0xec);
    do {
      pfVar13 = pfVar10;
      pfVar11 = pfVar12;
      pfVar10 = pfVar13 + 4;
      fVar26 = pfVar13[1];
      fVar27 = pfVar13[2];
      fVar34 = pfVar13[3];
      *pfVar11 = *pfVar13;
      pfVar11[1] = fVar26;
      pfVar11[2] = fVar27;
      pfVar11[3] = fVar34;
      pfVar12 = pfVar11 + 4;
    } while (pfVar10 != (float *)(param_1 + 0x10c));
    fVar26 = pfVar13[5];
    pfVar11[4] = *pfVar10;
    pfVar11[5] = fVar26;
  }
  pfVar11 = local_2f0;
  pfVar10 = local_218;
  iVar14 = 0;
  pfVar12 = pfVar11;
  fVar26 = local_140[0];
  fVar27 = local_140[7];
  fVar34 = local_140[6];
  fVar29 = local_140[5];
  fVar22 = local_140[4];
  fVar23 = local_140[3];
  fVar24 = local_140[2];
  while( true ) {
    fVar25 = local_140[8];
    fVar30 = local_140[1];
    iVar14 = iVar14 + 1;
    fVar33 = (((((((((*pfVar12 - local_11c * fVar8) - fVar7 * fVar25) - fVar27 * fVar6) -
                  fVar34 * fVar5) - fVar29 * fVar4) - fVar22 * fVar3) - fVar23 * fVar2) -
              fVar24 * fVar1) - fVar30 * fVar9) - fVar26 * fVar31;
    *pfVar12 = fVar33;
    pfVar12 = pfVar12 + 1;
    if (param_7 <= iVar14) break;
    local_140[1] = fVar26;
    local_140[8] = fVar27;
    fVar26 = fVar33;
    local_11c = fVar25;
    fVar27 = fVar34;
    fVar34 = fVar29;
    fVar29 = fVar22;
    fVar22 = fVar23;
    fVar23 = fVar24;
    fVar24 = fVar30;
  }
  iVar14 = 0;
  fVar16 = 0.0;
  local_11c = fVar25;
  local_140[8] = fVar27;
  local_140[7] = fVar34;
  fVar27 = 0.0;
  local_140[6] = fVar29;
  local_140[5] = fVar22;
  local_140[4] = fVar23;
  local_140[3] = fVar24;
  local_140[2] = fVar30;
  local_140[1] = fVar26;
  local_140[0] = fVar33;
  do {
    iVar14 = iVar14 + 1;
    fVar26 = *param_2;
    param_2 = param_2 + 1;
    fVar34 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    fVar27 = fVar27 + fVar26 * fVar26;
    fVar16 = fVar16 + fVar34 * fVar34;
  } while (iVar14 < param_7);
  if (fVar16 == 0.0) {
    fVar26 = 1.0;
  }
  else {
    fVar26 = SQRT(fVar27 / fVar16);
  }
  pfVar12 = pfVar10;
  if (param_7 != 0) {
    do {
      *pfVar12 = *pfVar12 * fVar26;
      pfVar12 = pfVar12 + 1;
    } while (pfVar12 != (float *)((int)pfVar10 + unaff_r9));
    pfVar12 = param_4;
    do {
      fVar26 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      *pfVar12 = fVar26;
      *pfVar12 = fVar26 - fVar8 * *(float *)(param_1 + 0x110);
      pfVar11 = pfVar12 + 1;
      *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x10c);
      *pfVar12 = *pfVar12 - *(float *)(param_1 + 0x10c) * fVar7;
      *(float *)(param_1 + 0x10c) = *(float *)(param_1 + 0x108);
      *pfVar12 = *pfVar12 - *(float *)(param_1 + 0x108) * fVar6;
      *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0x104);
      *pfVar12 = *pfVar12 - *(float *)(param_1 + 0x104) * fVar5;
      *(float *)(param_1 + 0x104) = *(float *)(param_1 + 0x100);
      *pfVar12 = *pfVar12 - *(float *)(param_1 + 0x100) * fVar4;
      *(float *)(param_1 + 0x100) = *(float *)(param_1 + 0xfc);
      *pfVar12 = *pfVar12 - *(float *)(param_1 + 0xfc) * fVar3;
      *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0xf8);
      *pfVar12 = *pfVar12 - *(float *)(param_1 + 0xf8) * fVar2;
      *(float *)(param_1 + 0xf8) = *(float *)(param_1 + 0xf4);
      *pfVar12 = *pfVar12 - *(float *)(param_1 + 0xf4) * fVar1;
      *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0xf0);
      *pfVar12 = *pfVar12 - *(float *)(param_1 + 0xf0) * fVar9;
      *(float *)(param_1 + 0xf0) = *(float *)(param_1 + 0xec);
      fVar26 = *pfVar12 - *(float *)(param_1 + 0xec) * fVar31;
      *pfVar12 = fVar26;
      *(float *)(param_1 + 0xec) = fVar26;
      pfVar12 = pfVar11;
    } while (pfVar11 != (float *)((int)param_4 + unaff_r9));
  }
LAB_0002a05c:
  memmove((void *)(param_1 + 0x114),(void *)(param_1 + 0x114 + unaff_r9),0x200);
  return;
}
