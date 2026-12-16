// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00063300、memmove、FUN_0006b654、FUN_0006bbd0、SBORROW4，操作全局量 LAB_0006bd90、LAB_0006bd78，根据条件分支处理，包含循环遍历。
// 名称：FUN_00063738
// 地址：0x63738
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint FUN_00063738(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar13;
  uint *puVar12;
  int iVar14;
  int *piVar15;
  int iVar16;
  float *pfVar17;
  undefined4 *puVar18;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  uint in_fpscr;
  uint uVar24;
  float fVar25;
  float extraout_s11;
  float extraout_s11_00;
  float extraout_s11_01;
  float extraout_s11_02;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;

  if (param_2 == 0 || param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  bVar22 = param_4 == 0xf;
  if (param_4 < 0x10) {
    bVar22 = param_1[2] == param_3;
  }
  if (!bVar22) {
    return 0xffffffff;
  }
  uVar3 = FUN_00063300(param_2,*param_1,param_4,param_1 + 1);
  piVar4 = (int *)param_1[3];
  piVar15 = (int *)piVar4[0x10];
  uVar20 = piVar15[2];
  if (uVar20 != piVar4[4]) {
    return 0xffffffff;
  }
  fVar26 = extraout_s11;
  if (1 < piVar4[3]) {
    memmove((void *)(piVar4[2] + 4),(void *)piVar4[2],(piVar4[3] + -1) * 4);
    puVar10 = (uint *)piVar4[2];
    piVar15 = (int *)piVar4[0x10];
    *puVar10 = uVar3;
    uVar20 = piVar4[4];
    uVar3 = puVar10[piVar4[0xf]];
    fVar26 = extraout_s11_00;
  }
  puVar10 = (uint *)piVar15[1];
  iVar16 = piVar4[1];
  if (0 < (int)uVar20) {
    puVar18 = (undefined4 *)(iVar16 + -4);
    puVar12 = puVar10;
    do {
      puVar13 = puVar12 + 1;
      uVar5 = FUN_0006b654(*puVar12 ^ uVar3);
      puVar18 = puVar18 + 1;
      *puVar18 = uVar5;
      puVar12 = puVar13;
    } while (puVar13 != puVar10 + uVar20);
    uVar20 = piVar4[4];
    fVar26 = extraout_s11_01;
    if (0 < (int)uVar20) {
      iVar14 = 0;
      while( true ) {
        iVar1 = iVar14 * 4;
        iVar11 = iVar14 * 4;
        iVar8 = *(int *)(*piVar15 + iVar14 * 4);
        iVar14 = iVar14 + 1;
        if (0 < iVar8) {
          FUN_0006bbd0(*(int *)(iVar16 + iVar11) << 9,0xd - (iVar8 * 3 >> 4),*piVar4 + iVar1);
          fVar26 = extraout_s11_02;
        }
        uVar20 = piVar4[4];
        if ((int)uVar20 <= iVar14) break;
        iVar16 = piVar4[1];
        piVar15 = (int *)piVar4[0x10];
      }
      if ((int)uVar20 < 1) {
        iStack_30 = 0x4000;
        iVar16 = -4;
        fVar25 = -1.0;
        iStack_2c = piVar4[6] + 1;
        uVar3 = 0xffffffff;
        uStack_34 = 0;
        piVar4[6] = iStack_2c;
        goto LAB_0006bd90;
      }
      iVar14 = 0;
      uVar6 = 0;
      iStack_30 = 0x4000;
      uVar3 = 0xffffffff;
      piVar15 = (int *)(*piVar4 + -4);
      do {
        piVar15 = piVar15 + 1;
        iVar16 = *piVar15;
        if (iVar16 < iStack_30) {
          iStack_30 = iVar16;
          uVar3 = uVar6;
        }
        uVar6 = uVar6 + 1;
        if (iVar14 < iVar16) {
          iVar14 = iVar16;
        }
      } while (uVar6 != uVar20);
      iVar11 = piVar4[5];
      iVar14 = iVar14 - iStack_30;
      iVar16 = uVar3 << 2;
      bVar23 = SBORROW4(iVar11,0x2200);
      iVar1 = iVar11 + -0x2200;
      bVar22 = iVar11 == 0x2200;
      if (0x2200 < iVar11) {
        bVar23 = SBORROW4(iVar14,0xb00);
        iVar1 = iVar14 + -0xb00;
        bVar22 = iVar14 == 0xb00;
      }
      fVar25 = (float)VectorSignedFixedToFloat(iVar14,0x20,0xe);
      if (bVar22 || iVar1 < 0 != bVar23) {
        if (iVar14 < 0x401) {
          uStack_34 = 0;
        }
        iStack_2c = piVar4[6] + 1;
        piVar4[6] = iStack_2c;
        if (iVar14 < 0x401) goto LAB_0006bd90;
      }
      else {
        iVar14 = iStack_30 + 0x400;
        if (iVar14 < 0x2200) {
          iVar14 = 0x2200;
        }
        else if (iVar11 <= iVar14) {
          iStack_2c = piVar4[6] + 1;
          piVar4[6] = iStack_2c;
          goto LAB_0006bd78;
        }
        piVar4[5] = iVar14;
        iStack_2c = piVar4[6] + 1;
        piVar4[6] = iStack_2c;
        iVar11 = iVar14;
      }
LAB_0006bd78:
      iVar14 = iStack_2c;
      if (iStack_2c <= iStack_30) {
        iVar14 = iVar11;
      }
      uStack_34 = (uint)(iStack_30 < iVar14);
      goto LAB_0006bd90;
    }
  }
  iStack_30 = 0x4000;
  iVar16 = -4;
  uVar3 = 0xffffffff;
  uStack_34 = 0;
  fVar25 = -1.0;
  iStack_2c = piVar4[6] + 1;
  piVar4[6] = iStack_2c;
LAB_0006bd90:
  pfVar19 = (float *)piVar4[0xd];
  uVar7 = piVar4[7];
  uVar6 = piVar4[10];
  pfVar17 = (float *)((int)pfVar19 + iVar16);
  if ((int)uVar3 < (int)uVar7) {
    iVar16 = 10;
  }
  else {
    iVar16 = 1000;
  }
  if (uVar3 == uVar6) {
    iVar14 = piVar4[0xc];
  }
  else {
    iVar14 = 1;
  }
  fVar29 = fVar25 + *pfVar17;
  if (uVar3 == uVar6) {
    iVar14 = iVar14 + 1;
  }
  else {
    piVar4[10] = uVar3;
  }
  piVar4[0xc] = iVar14;
  uVar24 = in_fpscr & 0xfffffff | (uint)(fVar29 < 3000.0) << 0x1f | (uint)(fVar29 == 3000.0) << 0x1e
  ;
  bVar2 = (byte)(uVar24 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(fVar29)) {
    fVar29 = 3000.0;
  }
  if (iVar14 < iVar16) {
    uVar6 = piVar4[0xb];
    iVar1 = *piVar4;
  }
  else {
    fVar26 = fVar25;
    iVar1 = iVar16;
  }
  *pfVar17 = fVar29;
  if (iVar14 < iVar16) {
    fVar26 = (float)VectorSignedFixedToFloat(*(int *)(iVar1 + uVar6 * 4) - iStack_30,0x20,0xe);
  }
  if (0 < (int)uVar20) {
    uVar6 = 0;
    pfVar9 = pfVar19;
    do {
      if ((int)uVar6 < (int)(uVar7 - 2)) {
        if (((int)uVar6 < (int)(uVar3 - 2)) || ((int)(uVar3 + 1) < (int)uVar6)) {
          fVar28 = *pfVar9;
          fVar29 = fVar26 * 0.0;
          fVar27 = 1.0;
        }
        else {
          fVar29 = 0.0;
LAB_0006bedc:
          fVar29 = fVar26 * fVar29;
          fVar28 = *pfVar9;
          fVar27 = 0.0;
        }
      }
      else {
        uVar21 = (uint)((int)uVar6 <= (int)(uVar7 + 1));
        if (uVar6 == uVar3) {
          uVar21 = 0;
        }
        if ((int)uVar6 < (int)(uVar3 - 2)) {
          fVar29 = (float)VectorSignedToFloat(uVar21,(byte)(uVar24 >> 0x16) & 3);
        }
        else {
          fVar29 = (float)VectorSignedToFloat(uVar21,(byte)(uVar24 >> 0x16) & 3);
          if ((int)uVar6 <= (int)(uVar3 + 1)) goto LAB_0006bedc;
        }
        fVar29 = fVar26 * fVar29;
        fVar28 = *pfVar9;
        fVar27 = 0.0;
        if (uVar21 == 0) {
          fVar27 = 1.0;
        }
      }
      uVar6 = uVar6 + 1;
      fVar28 = fVar28 - (fVar29 + fVar27 * fVar25);
      uVar24 = uVar24 & 0xfffffff;
      if (fVar28 < 0.0) {
        fVar28 = 0.0;
      }
      *pfVar9 = fVar28;
      pfVar9 = pfVar9 + 1;
    } while (uVar6 != uVar20);
  }
  if (piVar4[8] != 0) {
    iVar16 = uVar3 - uVar7;
    if (piVar4[9] < iVar16) {
      fVar26 = (float)VectorSignedToFloat(iVar16 - piVar4[9],(byte)(uVar24 >> 0x16) & 3);
      fVar26 = 1.0 - fVar26 * 0.05;
      if (fVar26 <= 0.5) {
        fVar26 = 0.5;
      }
    }
    else if (iVar16 < 0) {
      fVar26 = (float)VectorSignedToFloat(iVar16,(byte)(uVar24 >> 0x16) & 3);
      fVar26 = 0.25 - fVar26 * 0.05;
      if (1.0 < fVar26) {
        fVar26 = 1.0;
      }
    }
    else {
      fVar26 = 1.0;
    }
    fVar26 = pfVar19[piVar4[0xb]] * fVar26;
    if (fVar26 <= 1.5) {
      fVar26 = 1.5;
    }
    if (10 < iVar14 && fVar26 <= *pfVar17) {
      uStack_34 = uStack_34 | uVar7 >> 0x1f;
      if ((float)piVar4[0xe] < *pfVar17) {
        uStack_34 = uStack_34 | 1;
      }
    }
    else if (-1 < (int)uVar7) {
      uStack_34 = 0;
    }
  }
  if (uStack_34 != 0) {
    if (uVar3 != uVar7) {
      fVar26 = 250.0;
      if (*pfVar17 <= 250.0) {
        fVar26 = *pfVar17;
      }
      piVar4[0xe] = (int)fVar26;
      if (*pfVar17 < pfVar19[piVar4[0xb]]) {
        pfVar19[piVar4[0xb]] = *pfVar17;
      }
    }
    piVar4[7] = uVar3;
    piVar4[0xb] = uVar3;
    uVar7 = uVar3;
    if (iStack_30 < iStack_2c) {
      piVar4[6] = iStack_30;
    }
  }
  return uVar7;
}
