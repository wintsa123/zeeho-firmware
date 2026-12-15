// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SQRT、ABS、VectorSignedToFloat、NAN，操作全局量 DAT_00a5a148、DAT_003e9144，根据条件分支处理，包含循环遍历。
// 名称：FUN_00058358
// 地址：0x58358
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

float FUN_00058358(float param_1,float param_2,int param_3,uint *param_4,float *param_5,
                  float *param_6,int param_7,int param_8,int param_9,int *param_10)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  undefined *puVar4;
  uint uVar5;
  float *pfVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint in_fpscr;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  double dVar29;
  int local_48;

  fVar22 = *(float *)(&DAT_00a5a148 + (0x130 - param_8) * 4);
  uVar17 = (uint)(byte)(&DAT_003e9144)[param_9];
  fVar20 = *(float *)(&DAT_00a5a980 + param_8 * 4);
  bVar1 = (&DAT_003e9150)[param_9];
  if (param_6 == (float *)0x0) {
    param_6 = (float *)(param_3 + 0x2c0);
    if (param_7 < 1) {
      fVar22 = 0.0;
      local_48 = 0;
      goto LAB_00058766;
    }
    pfVar6 = param_6;
    pfVar10 = param_5;
    do {
      fVar26 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      *pfVar6 = SQRT(ABS(fVar26) * SQRT(ABS(fVar26)));
      pfVar6 = pfVar6 + 1;
    } while (pfVar10 != param_5 + param_7);
  }
  else if (param_7 < 1) {
    fVar22 = 0.0;
    local_48 = 0;
    goto LAB_00058766;
  }
  piVar11 = (int *)(param_3 + 0x130);
  puVar3 = (uint *)(param_3 + 300);
  iVar12 = 0;
  dVar29 = (double)VectorSignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
  do {
    while( true ) {
      fVar26 = *param_6;
      param_6 = param_6 + 1;
      dVar28 = (double)(fVar22 * fVar26) + 0.4054;
      uVar5 = in_fpscr & 0xfffffff | (uint)(dVar28 < dVar29) << 0x1f |
              (uint)(dVar28 == dVar29) << 0x1e;
      in_fpscr = uVar5 | (uint)(NAN(dVar28) || NAN(dVar29)) << 0x1c;
      bVar2 = (byte)(uVar5 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
      iVar12 = iVar12 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = (uint)(longlong)dVar28;
      if (param_7 <= iVar12) goto LAB_000583fe;
    }
    iVar12 = iVar12 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = (uint)bVar1;
  } while (iVar12 < param_7);
LAB_000583fe:
  param_9 = param_9 + -1;
  iVar12 = 0;
  local_48 = 0;
  fVar22 = 0.0;
  puVar7 = (&PTR_DAT_005ad4d4)[param_9];
  do {
    puVar4 = (&PTR_DAT_005ad4a8)[param_9];
    iVar18 = ((*piVar11 * uVar17 + piVar11[1]) * uVar17 + piVar11[2]) * uVar17 + piVar11[3];
    uVar8 = (uint)(byte)puVar7[iVar18];
    fVar26 = *(float *)(puVar4 + iVar18 * 0x10);
    fVar27 = ABS(*param_5) - fVar20 * fVar26;
    iVar9 = (iVar18 * 4 + 1) * 4;
    iVar19 = iVar9 + 4;
    fVar23 = ABS(param_5[1]) - fVar20 * *(float *)(puVar4 + iVar9);
    uVar5 = in_fpscr & 0xfffffff;
    uVar13 = uVar8;
    if (fVar26 != 0.0) {
      uVar13 = uVar8 + 1;
    }
    if (*(float *)(puVar4 + iVar9) != 0.0) {
      uVar13 = uVar13 + 1;
    }
    fVar21 = ABS(param_5[2]) - fVar20 * *(float *)(puVar4 + iVar19);
    if (*(float *)(puVar4 + iVar19) != 0.0) {
      uVar13 = uVar13 + 1;
    }
    fVar24 = ABS(param_5[3]) - fVar20 * *(float *)(puVar4 + iVar9 + 8);
    if (*(float *)(puVar4 + iVar9 + 8) != 0.0) {
      uVar13 = uVar13 + 1;
    }
    local_48 = local_48 + uVar13;
    fVar25 = (float)VectorSignedToFloat(uVar13,(byte)(uVar5 >> 0x16) & 3);
    fVar22 = fVar22 + fVar25 + (fVar27 * fVar27 + fVar23 * fVar23 + fVar21 * fVar21 +
                               fVar24 * fVar24) * param_1;
    uVar13 = uVar5 | (uint)(param_2 == fVar22) << 0x1e;
    in_fpscr = uVar13 | (uint)(fVar22 <= param_2) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar13 >> 0x1e,0)) {
      return param_2;
    }
    if (param_4 != (uint *)0x0) {
      uVar13 = param_4[1];
      uVar14 = (uint)*(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar18 * 2);
      if ((int)uVar8 < (int)uVar13) {
        uVar14 = uVar14 | *param_4 << uVar8;
        uVar13 = uVar13 - uVar8;
        *param_4 = uVar14;
        param_4[1] = uVar13;
        uVar8 = uVar14;
        if (fVar26 != 0.0) goto LAB_000585e6;
LAB_00058440:
        if (*(float *)(puVar4 + iVar9) != 0.0) goto LAB_0005861c;
LAB_00058452:
        fVar26 = *(float *)(puVar4 + iVar19);
        uVar8 = uVar14;
      }
      else {
        uVar15 = *param_4 << (uVar13 & 0xff);
        uVar16 = *(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar18 * 2) >> (uVar8 - uVar13 & 0xff) |
                 uVar15;
        *(uint *)param_4[3] =
             uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
        puVar4 = (&PTR_DAT_005ad4a8)[param_9];
        uVar13 = uVar13 + (0x20 - uVar8);
        fVar26 = *(float *)(puVar4 + iVar18 * 0x10);
        *param_4 = uVar14;
        param_4[1] = uVar13;
        param_4[3] = param_4[3] + 4;
        uVar8 = uVar14;
        if (fVar26 == 0.0) goto LAB_00058440;
LAB_000585e6:
        uVar14 = (uint)(*param_5 < 0.0);
        if ((int)uVar13 < 2) {
          uVar15 = 1 - uVar13;
          uVar8 = uVar8 << (uVar13 & 0xff);
          uVar13 = uVar13 + 0x1f;
          *(uint *)param_4[3] =
               (uVar8 | (byte)((*param_5 < 0.0) >> (uVar15 & 0xff))) << 0x18 |
               (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
          puVar4 = (&PTR_DAT_005ad4a8)[param_9];
          param_4[3] = param_4[3] + 4;
        }
        else {
          uVar14 = uVar14 | uVar8 << 1;
          uVar13 = uVar13 - 1;
        }
        *param_4 = uVar14;
        param_4[1] = uVar13;
        if (*(float *)(puVar4 + iVar9) == 0.0) goto LAB_00058452;
LAB_0005861c:
        uVar8 = (uint)(param_5[1] < 0.0);
        if ((int)uVar13 < 2) {
          uVar15 = 1 - uVar13;
          uVar14 = uVar14 << (uVar13 & 0xff);
          uVar13 = uVar13 + 0x1f;
          *(uint *)param_4[3] =
               (uVar14 | (byte)((param_5[1] < 0.0) >> (uVar15 & 0xff))) << 0x18 |
               (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
          puVar4 = (&PTR_DAT_005ad4a8)[param_9];
          param_4[3] = param_4[3] + 4;
        }
        else {
          uVar8 = uVar8 | uVar14 << 1;
          uVar13 = uVar13 - 1;
        }
        *param_4 = uVar8;
        param_4[1] = uVar13;
        fVar26 = *(float *)(puVar4 + iVar19);
      }
      if (fVar26 != 0.0) {
        uVar14 = (uint)(param_5[2] < 0.0);
        if ((int)uVar13 < 2) {
          uVar15 = 1 - uVar13;
          uVar8 = uVar8 << (uVar13 & 0xff);
          uVar13 = uVar13 + 0x1f;
          *(uint *)param_4[3] =
               (uVar8 | (byte)((param_5[2] < 0.0) >> (uVar15 & 0xff))) << 0x18 |
               (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
          puVar4 = (&PTR_DAT_005ad4a8)[param_9];
          param_4[3] = param_4[3] + 4;
          uVar8 = uVar14;
        }
        else {
          uVar13 = uVar13 - 1;
          uVar8 = uVar14 | uVar8 << 1;
        }
        *param_4 = uVar8;
        param_4[1] = uVar13;
      }
      in_fpscr = uVar5;
      if (*(float *)(puVar4 + iVar9 + 8) != 0.0) {
        uVar5 = (uint)(param_5[3] < 0.0);
        if ((int)uVar13 < 2) {
          uVar8 = uVar8 << (uVar13 & 0xff);
          uVar14 = uVar13 + 0x1f;
          *(uint *)param_4[3] =
               (uVar8 | (byte)((param_5[3] < 0.0) >> (1 - uVar13 & 0xff))) << 0x18 |
               (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
          param_4[3] = param_4[3] + 4;
        }
        else {
          uVar5 = uVar5 | uVar8 << 1;
          uVar14 = uVar13 - 1;
        }
        *param_4 = uVar5;
        param_4[1] = uVar14;
      }
    }
    iVar12 = iVar12 + 4;
    piVar11 = piVar11 + 4;
    param_5 = param_5 + 4;
  } while (iVar12 < param_7);
LAB_00058766:
  if (param_10 != (int *)0x0) {
    *param_10 = local_48;
  }
  return fVar22;
}
