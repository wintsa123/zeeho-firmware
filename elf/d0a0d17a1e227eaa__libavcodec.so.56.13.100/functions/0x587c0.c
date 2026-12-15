// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SQRT、ABS、VectorSignedToFloat、NAN，操作全局量 DAT_00a5a148、DAT_003e9144，根据条件分支处理，包含循环遍历。
// 名称：FUN_000587c0
// 地址：0x587c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

float FUN_000587c0(float param_1,float param_2,int param_3,uint *param_4,float *param_5,
                  float *param_6,int param_7,int param_8,int param_9,int *param_10)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  int iVar5;
  float *pfVar6;
  undefined *puVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  undefined *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  double dVar25;
  int local_3c;

  fVar19 = *(float *)(&DAT_00a5a148 + (0x130 - param_8) * 4);
  bVar2 = (&DAT_003e9144)[param_9];
  fVar18 = *(float *)(&DAT_00a5a980 + param_8 * 4);
  bVar1 = (&DAT_003e9150)[param_9];
  if (param_6 == (float *)0x0) {
    param_6 = (float *)(param_3 + 0x2c0);
    if (0 < param_7) {
      pfVar6 = param_6;
      pfVar9 = param_5;
      do {
        fVar22 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        *pfVar6 = SQRT(ABS(fVar22) * SQRT(ABS(fVar22)));
        pfVar6 = pfVar6 + 1;
      } while (param_5 + param_7 != pfVar9);
      goto LAB_0005881c;
    }
  }
  else if (0 < param_7) {
LAB_0005881c:
    puVar4 = (uint *)(param_3 + 300);
    iVar10 = 0;
    dVar25 = (double)VectorSignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
    do {
      while( true ) {
        fVar22 = *param_6;
        param_6 = param_6 + 1;
        dVar24 = (double)(fVar19 * fVar22) + 0.4054;
        uVar12 = in_fpscr & 0xfffffff | (uint)(dVar24 < dVar25) << 0x1f |
                 (uint)(dVar24 == dVar25) << 0x1e;
        in_fpscr = uVar12 | (uint)(NAN(dVar24) || NAN(dVar25)) << 0x1c;
        bVar3 = (byte)(uVar12 >> 0x18);
        if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
        iVar10 = iVar10 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = (uint)(longlong)dVar24;
        if (param_7 <= iVar10) goto LAB_0005885e;
      }
      iVar10 = iVar10 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = (uint)bVar1;
    } while (iVar10 < param_7);
LAB_0005885e:
    param_9 = param_9 + -1;
    puVar7 = (&PTR_DAT_005ad4d4)[param_9];
    if (bVar2 == 1) {
      fVar19 = 0.0;
      iVar10 = 0;
      local_3c = 0;
      do {
        while( true ) {
          iVar16 = *(int *)(param_3 + 0x134 + iVar10 * 4) + *(int *)(param_3 + 0x130 + iVar10 * 4);
          puVar11 = (&PTR_DAT_005ad4a8)[param_9];
          iVar5 = (iVar16 * 2 + 1) * 4;
          fVar22 = *(float *)(puVar11 + iVar16 * 8);
          uVar8 = (uint)(byte)puVar7[iVar16];
          fVar23 = ABS(*param_5) - fVar18 * fVar22;
          fVar20 = ABS(param_5[1]) - fVar18 * *(float *)(puVar11 + iVar5);
          uVar12 = in_fpscr & 0xfffffff;
          if (fVar22 == 0.0) {
            uVar13 = uVar8;
          }
          else {
            uVar13 = uVar8 + 1;
          }
          if (*(float *)(puVar11 + iVar5) != 0.0) {
            uVar13 = uVar13 + 1;
          }
          local_3c = local_3c + uVar13;
          fVar21 = (float)VectorSignedToFloat(uVar13,(byte)(uVar12 >> 0x16) & 3);
          fVar19 = fVar19 + fVar21 + (fVar23 * fVar23 + fVar20 * fVar20) * param_1;
          uVar13 = uVar12 | (uint)(param_2 == fVar19) << 0x1e;
          in_fpscr = uVar13 | (uint)(fVar19 <= param_2) << 0x1d;
          if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar13 >> 0x1e,0)) {
            return param_2;
          }
          if (param_4 != (uint *)0x0) break;
LAB_000588bc:
          iVar10 = iVar10 + 2;
          param_5 = param_5 + 2;
          if (param_7 <= iVar10) goto LAB_00058a1c;
        }
        uVar13 = param_4[1];
        uVar17 = (uint)*(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar16 * 2);
        if ((int)uVar8 < (int)uVar13) {
          uVar17 = uVar17 | *param_4 << uVar8;
          uVar13 = uVar13 - uVar8;
          *param_4 = uVar17;
          param_4[1] = uVar13;
          if (fVar22 != 0.0) goto LAB_000589b8;
LAB_000588aa:
          fVar22 = *(float *)(puVar11 + iVar5);
          uVar8 = uVar17;
        }
        else {
          uVar14 = *param_4 << (uVar13 & 0xff);
          uVar15 = *(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar16 * 2) >> (uVar8 - uVar13 & 0xff)
                   | uVar14;
          *(uint *)param_4[3] =
               uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
          uVar13 = (0x20 - uVar8) + uVar13;
          puVar11 = (&PTR_DAT_005ad4a8)[param_9];
          param_4[3] = param_4[3] + 4;
          fVar22 = *(float *)(puVar11 + iVar16 * 8);
          *param_4 = uVar17;
          param_4[1] = uVar13;
          if (fVar22 == 0.0) goto LAB_000588aa;
LAB_000589b8:
          uVar8 = (uint)(*param_5 < 0.0);
          if ((int)uVar13 < 2) {
            uVar17 = uVar17 << (uVar13 & 0xff);
            *(uint *)param_4[3] =
                 ((byte)((*param_5 < 0.0) >> (1 - uVar13 & 0xff)) | uVar17) << 0x18 |
                 (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18;
            uVar13 = uVar13 + 0x1f;
            puVar11 = (&PTR_DAT_005ad4a8)[param_9];
            param_4[3] = param_4[3] + 4;
          }
          else {
            uVar8 = uVar8 | uVar17 << 1;
            uVar13 = uVar13 - 1;
          }
          *param_4 = uVar8;
          param_4[1] = uVar13;
          fVar22 = *(float *)(puVar11 + iVar5);
        }
        in_fpscr = uVar12;
        if (fVar22 == 0.0) goto LAB_000588bc;
        uVar12 = (uint)(param_5[1] < 0.0);
        if ((int)uVar13 < 2) {
          uVar8 = uVar8 << (uVar13 & 0xff);
          uVar17 = uVar13 + 0x1f;
          *(uint *)param_4[3] =
               ((byte)((param_5[1] < 0.0) >> (1 - uVar13 & 0xff)) | uVar8) << 0x18 |
               (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
          param_4[3] = param_4[3] + 4;
        }
        else {
          uVar12 = uVar12 | uVar8 << 1;
          uVar17 = uVar13 - 1;
        }
        *param_4 = uVar12;
        param_4[1] = uVar17;
        iVar10 = iVar10 + 2;
        param_5 = param_5 + 2;
      } while (iVar10 < param_7);
    }
    else {
      fVar19 = 0.0;
      iVar10 = 0;
      local_3c = 0;
      do {
        puVar11 = (&PTR_DAT_005ad4a8)[param_9];
        iVar16 = *(int *)(param_3 + 0x130 + iVar10 * 4) * (uint)bVar2 +
                 *(int *)(param_3 + 0x134 + iVar10 * 4);
        uVar8 = (uint)(byte)puVar7[iVar16];
        fVar22 = *(float *)(puVar11 + iVar16 * 8);
        iVar5 = (iVar16 * 2 + 1) * 4;
        fVar23 = ABS(*param_5) - fVar18 * fVar22;
        fVar20 = ABS(param_5[1]) - fVar18 * *(float *)(puVar11 + iVar5);
        uVar12 = in_fpscr & 0xfffffff;
        if (fVar22 == 0.0) {
          uVar13 = uVar8;
        }
        else {
          uVar13 = uVar8 + 1;
        }
        if (*(float *)(puVar11 + iVar5) != 0.0) {
          uVar13 = uVar13 + 1;
        }
        local_3c = local_3c + uVar13;
        fVar21 = (float)VectorSignedToFloat(uVar13,(byte)(uVar12 >> 0x16) & 3);
        fVar19 = fVar19 + fVar21 + (fVar23 * fVar23 + fVar20 * fVar20) * param_1;
        uVar13 = uVar12 | (uint)(param_2 == fVar19) << 0x1e;
        in_fpscr = uVar13 | (uint)(fVar19 <= param_2) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar13 >> 0x1e,0)) {
          return param_2;
        }
        if (param_4 != (uint *)0x0) {
          uVar13 = param_4[1];
          uVar17 = (uint)*(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar16 * 2);
          if ((int)uVar8 < (int)uVar13) {
            uVar17 = uVar17 | *param_4 << uVar8;
            uVar13 = uVar13 - uVar8;
            *param_4 = uVar17;
            param_4[1] = uVar13;
            if (fVar22 != 0.0) goto LAB_00058bf8;
LAB_00058aec:
            fVar22 = *(float *)(puVar11 + iVar5);
          }
          else {
            uVar15 = *param_4 << (uVar13 & 0xff);
            uVar14 = *(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar16 * 2) >>
                     (uVar8 - uVar13 & 0xff) | uVar15;
            *(uint *)param_4[3] =
                 uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18;
            uVar13 = (0x20 - uVar8) + uVar13;
            puVar11 = (&PTR_DAT_005ad4a8)[param_9];
            param_4[3] = param_4[3] + 4;
            fVar22 = *(float *)(puVar11 + iVar16 * 8);
            *param_4 = uVar17;
            param_4[1] = uVar13;
            if (fVar22 == 0.0) goto LAB_00058aec;
LAB_00058bf8:
            uVar8 = (uint)(*param_5 < 0.0);
            if ((int)uVar13 < 2) {
              uVar17 = uVar17 << (uVar13 & 0xff);
              *(uint *)param_4[3] =
                   ((byte)((*param_5 < 0.0) >> (1 - uVar13 & 0xff)) | uVar17) << 0x18 |
                   (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18;
              uVar13 = uVar13 + 0x1f;
              puVar11 = (&PTR_DAT_005ad4a8)[param_9];
              param_4[3] = param_4[3] + 4;
            }
            else {
              uVar8 = uVar8 | uVar17 << 1;
              uVar13 = uVar13 - 1;
            }
            *param_4 = uVar8;
            param_4[1] = uVar13;
            fVar22 = *(float *)(puVar11 + iVar5);
            uVar17 = uVar8;
          }
          in_fpscr = uVar12;
          if (fVar22 != 0.0) {
            uVar12 = (uint)(param_5[1] < 0.0);
            if ((int)uVar13 < 2) {
              uVar17 = uVar17 << (uVar13 & 0xff);
              uVar8 = uVar13 + 0x1f;
              *(uint *)param_4[3] =
                   ((byte)((param_5[1] < 0.0) >> (1 - uVar13 & 0xff)) | uVar17) << 0x18 |
                   (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18;
              param_4[3] = param_4[3] + 4;
            }
            else {
              uVar12 = uVar12 | uVar17 << 1;
              uVar8 = uVar13 - 1;
            }
            *param_4 = uVar12;
            param_4[1] = uVar8;
          }
        }
        iVar10 = iVar10 + 2;
        param_5 = param_5 + 2;
      } while (iVar10 < param_7);
    }
    goto LAB_00058a1c;
  }
  fVar19 = 0.0;
  local_3c = 0;
LAB_00058a1c:
  if (param_10 == (int *)0x0) {
    return fVar19;
  }
  *param_10 = local_3c;
  return fVar19;
}
