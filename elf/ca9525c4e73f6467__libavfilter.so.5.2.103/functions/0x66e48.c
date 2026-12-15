// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0、VectorSignedToFloat、NAN，操作全局量 LAB_0006712e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00066e48
// 地址：0x66e48
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00066e48(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  bool bVar28;
  uint in_fpscr;
  uint uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  double dVar39;
  float fVar40;
  float fVar41;
  int iVar42;
  float fVar43;
  float fVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  int local_a4;
  int local_94;
  int local_90;
  int local_8c;
  int local_70;

  piVar18 = (int *)*param_2;
  iVar23 = *(int *)(param_1 + 0x2c);
  iVar25 = piVar18[0x12];
  piVar19 = (int *)param_2[1];
  bVar1 = *(byte *)(iVar23 + 0xc);
  param_3 = param_3 * iVar25;
  iVar13 = *(int *)(iVar23 + 0x10);
  bVar2 = *(byte *)(iVar23 + 0xd);
  bVar3 = *(byte *)(iVar23 + 0xe);
  local_70 = FUN_0007cfe0(param_3,param_4);
  bVar4 = *(byte *)(iVar23 + 0xf);
  iVar25 = FUN_0007cfe0(iVar25 + param_3,param_4);
  iVar16 = piVar19[8];
  local_a4 = local_70 * iVar16 + *piVar19;
  iVar26 = *(int *)(iVar23 + 0x300018) + -1;
  dVar39 = (double)VectorSignedToFloat(iVar26,(byte)(in_fpscr >> 0x16) & 3);
  iVar6 = piVar18[8];
  local_8c = local_70 * iVar6 + *piVar18;
  if (local_70 < iVar25) {
    iVar14 = piVar18[0x11] * iVar13;
    if (0 < iVar14) {
      iVar11 = iVar13 * 2;
      fVar38 = (float)(dVar39 * 1.5259021896696422e-05);
      do {
        local_94 = 0;
        iVar21 = (uint)bVar3 << 1;
        iVar22 = (uint)bVar2 << 1;
        iVar24 = (uint)bVar1 << 1;
        local_90 = (uint)bVar4 << 1;
        do {
          while( true ) {
            fVar40 = (float)VectorSignedToFloat((uint)*(ushort *)(local_8c + iVar24),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar40 = fVar40 * fVar38;
            fVar44 = (float)VectorSignedToFloat((uint)*(ushort *)(local_8c + iVar22),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar44 = fVar44 * fVar38;
            fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)(local_8c + iVar21),
                                                (byte)(in_fpscr >> 0x16) & 3);
            iVar46 = (int)fVar40;
            fVar41 = fVar41 * fVar38;
            iVar47 = (int)fVar44;
            iVar42 = (int)fVar41;
            if (iVar46 < iVar26) {
              iVar27 = iVar46 + 1;
            }
            else {
              iVar27 = iVar26;
            }
            iVar27 = iVar27 * 0xc000;
            iVar12 = iVar46 * 0xc000;
            fVar48 = (float)VectorSignedToFloat(iVar46,(byte)(in_fpscr >> 0x16) & 3);
            fVar43 = (float)VectorSignedToFloat(iVar42,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar47 < iVar26) {
              iVar46 = iVar47 + 1;
            }
            else {
              iVar46 = iVar26;
            }
            iVar15 = iVar47 * 0x300;
            fVar50 = (float)VectorSignedToFloat(iVar47,(byte)(in_fpscr >> 0x16) & 3);
            iVar46 = iVar46 * 0x300;
            if (iVar42 < iVar26) {
              iVar47 = iVar42 + 1;
            }
            else {
              iVar47 = iVar26;
            }
            fVar34 = fVar44 - fVar50;
            iVar47 = iVar47 * 0xc;
            iVar42 = iVar42 * 0xc;
            iVar9 = iVar27 + 0x18;
            iVar7 = iVar46 + iVar47;
            pfVar17 = (float *)(iVar9 + iVar7 + iVar23);
            iVar20 = iVar42 + iVar15;
            iVar10 = iVar12 + 0x18;
            fVar35 = *pfVar17;
            pfVar8 = (float *)(iVar10 + iVar20 + iVar23);
            fVar32 = fVar40 - fVar48;
            fVar36 = pfVar17[1];
            fVar37 = pfVar17[2];
            fVar30 = *pfVar8;
            fVar33 = fVar41 - fVar43;
            fVar31 = pfVar8[1];
            fVar49 = pfVar8[2];
            in_fpscr = in_fpscr & 0xfffffff;
            uVar45 = in_fpscr | (uint)(fVar34 < fVar33) << 0x1f | (uint)(fVar34 == fVar33) << 0x1e;
            uVar29 = uVar45 | (uint)(NAN(fVar34) || NAN(fVar33)) << 0x1c;
            if (fVar32 <= fVar34) {
              if ((int)uVar45 < 0) {
                pfVar17 = (float *)(iVar15 + iVar12 + 0x18 + iVar47 + iVar23);
                pfVar8 = (float *)(iVar10 + iVar7 + iVar23);
                fVar43 = (fVar43 - fVar41) + 1.0;
                fVar33 = (fVar50 - fVar44) + fVar33;
                fVar34 = (fVar48 - fVar40) + fVar34;
                fVar40 = fVar30 * fVar43 + fVar33 * *pfVar17 + fVar34 * *pfVar8 + fVar32 * fVar35;
                fVar41 = fVar31 * fVar43 + fVar33 * pfVar17[1] + fVar34 * pfVar8[1] +
                         fVar32 * fVar36;
                fVar44 = fVar49 * fVar43 + fVar33 * pfVar17[2] + fVar34 * pfVar8[2] +
                         fVar32 * fVar37;
                in_fpscr = uVar29;
              }
              else if (fVar33 <= fVar32) {
                pfVar8 = (float *)(iVar10 + iVar42 + iVar46 + iVar23);
                pfVar17 = (float *)(iVar9 + iVar42 + iVar46 + iVar23);
                fVar44 = (fVar50 - fVar44) + 1.0;
                fVar34 = (fVar48 - fVar40) + fVar34;
                fVar32 = (fVar43 - fVar41) + fVar32;
                fVar40 = fVar30 * fVar44 + fVar34 * *pfVar8 + fVar32 * *pfVar17 + fVar33 * fVar35;
                fVar41 = fVar31 * fVar44 + fVar34 * pfVar8[1] + fVar32 * pfVar17[1] +
                         fVar33 * fVar36;
                fVar44 = fVar49 * fVar44 + fVar34 * pfVar8[2] + fVar32 * pfVar17[2] +
                         fVar33 * fVar37;
              }
              else {
                pfVar17 = (float *)(iVar46 + iVar12 + iVar42 + 0x18 + iVar23);
                pfVar8 = (float *)(iVar10 + iVar7 + iVar23);
                fVar44 = (fVar50 - fVar44) + 1.0;
                fVar34 = (fVar43 - fVar41) + fVar34;
                fVar33 = (fVar48 - fVar40) + fVar33;
                fVar40 = fVar30 * fVar44 + fVar34 * *pfVar17 + fVar33 * *pfVar8 + fVar32 * fVar35;
                fVar41 = fVar31 * fVar44 + fVar34 * pfVar17[1] + fVar33 * pfVar8[1] +
                         fVar32 * fVar36;
                fVar44 = fVar49 * fVar44 + fVar34 * pfVar17[2] + fVar33 * pfVar8[2] +
                         fVar32 * fVar37;
              }
            }
            else {
              bVar5 = (byte)(uVar45 >> 0x18);
              if ((bool)(bVar5 >> 6 & 1) || bVar5 >> 7 != ((byte)(uVar29 >> 0x1c) & 1)) {
                uVar45 = in_fpscr | (uint)(fVar32 < fVar33) << 0x1f |
                         (uint)(fVar32 == fVar33) << 0x1e;
                in_fpscr = uVar45 | (uint)(NAN(fVar32) || NAN(fVar33)) << 0x1c;
                bVar5 = (byte)(uVar45 >> 0x18);
                if ((bool)(bVar5 >> 6 & 1) || bVar5 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                  pfVar8 = (float *)(iVar10 + iVar15 + iVar47 + iVar23);
                  pfVar17 = (float *)(iVar9 + iVar15 + iVar47 + iVar23);
                  fVar43 = (fVar43 - fVar41) + 1.0;
                  fVar33 = (fVar48 - fVar40) + fVar33;
                  fVar32 = (fVar50 - fVar44) + fVar32;
                  fVar40 = fVar30 * fVar43 + fVar33 * *pfVar8 + fVar32 * *pfVar17 + fVar34 * fVar35;
                  fVar41 = fVar31 * fVar43 + fVar33 * pfVar8[1] + fVar32 * pfVar17[1] +
                           fVar34 * fVar36;
                  fVar44 = fVar49 * fVar43 + fVar33 * pfVar8[2] + fVar32 * pfVar17[2] +
                           fVar34 * fVar37;
                }
                else {
                  pfVar17 = (float *)(iVar20 + 0x18 + iVar27 + iVar23);
                  pfVar8 = (float *)(iVar47 + iVar15 + 0x18 + iVar27 + iVar23);
                  fVar48 = (fVar48 - fVar40) + 1.0;
                  fVar32 = (fVar43 - fVar41) + fVar32;
                  fVar33 = (fVar50 - fVar44) + fVar33;
                  fVar40 = fVar30 * fVar48 + fVar32 * *pfVar17 + fVar33 * *pfVar8 + fVar34 * fVar35;
                  fVar41 = fVar31 * fVar48 + fVar32 * pfVar17[1] + fVar33 * pfVar8[1] +
                           fVar34 * fVar36;
                  fVar44 = fVar49 * fVar48 + fVar32 * pfVar17[2] + fVar33 * pfVar8[2] +
                           fVar34 * fVar37;
                }
              }
              else {
                pfVar8 = (float *)(iVar20 + 0x18 + iVar27 + iVar23);
                pfVar17 = (float *)(iVar46 + iVar42 + 0x18 + iVar27 + iVar23);
                fVar48 = (fVar48 - fVar40) + 1.0;
                fVar32 = (fVar50 - fVar44) + fVar32;
                fVar34 = (fVar43 - fVar41) + fVar34;
                fVar40 = fVar30 * fVar48 + fVar32 * *pfVar8 + fVar34 * *pfVar17 + fVar33 * fVar35;
                fVar41 = fVar31 * fVar48 + fVar32 * pfVar8[1] + fVar34 * pfVar17[1] +
                         fVar33 * fVar36;
                fVar44 = fVar49 * fVar48 + fVar32 * pfVar8[2] + fVar34 * pfVar17[2] +
                         fVar33 * fVar37;
                in_fpscr = uVar29;
              }
            }
            uVar45 = (uint)(fVar40 * 65535.0);
            uVar29 = (uint)(fVar41 * 65535.0);
            bVar28 = (uVar45 & 0xffff0000) != 0;
            if (bVar28) {
              uVar45 = -uVar45;
            }
            if (bVar28) {
              uVar45 = (int)uVar45 >> 0x1f;
            }
            *(short *)(local_a4 + iVar24) = (short)uVar45;
            uVar45 = (uint)(fVar44 * 65535.0);
            if ((uVar29 & 0xffff0000) != 0) {
              uVar29 = (int)-uVar29 >> 0x1f;
            }
            *(short *)(local_a4 + iVar22) = (short)uVar29;
            if ((uVar45 & 0xffff0000) != 0) {
              uVar45 = (int)-uVar45 >> 0x1f;
            }
            *(short *)(local_a4 + iVar21) = (short)uVar45;
            if (iVar13 != 4 || piVar18 == piVar19) break;
            iVar24 = iVar24 + iVar11;
            local_94 = local_94 + 4;
            iVar22 = iVar22 + iVar11;
            iVar21 = iVar21 + iVar11;
            *(undefined2 *)(local_a4 + local_90) = *(undefined2 *)(local_8c + local_90);
            local_90 = local_90 + iVar11;
            if (iVar14 <= local_94) goto LAB_0006712e;
          }
          local_94 = local_94 + iVar13;
          local_90 = local_90 + iVar11;
          iVar24 = iVar24 + iVar11;
          iVar22 = iVar22 + iVar11;
          iVar21 = iVar21 + iVar11;
        } while (local_94 < iVar14);
LAB_0006712e:
        local_a4 = local_a4 + iVar16;
        local_70 = local_70 + 1;
        local_8c = local_8c + iVar6;
      } while (iVar25 != local_70);
    }
  }
  return 0;
}
