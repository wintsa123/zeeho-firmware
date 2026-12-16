// 功能：实现 _gfortran_matmul_r8：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、array、__assert_fail、GFC_DESCRIPTOR_RANK、_gfortran_size0，使用字符串 "Array bound mismatch for dimension 1 of array…"，并访问全局量 LAB_0005e1b4，根据条件分支处理。
// 名称：_gfortran_matmul_r8
// 地址：0x5d548
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_matmul_r8(int *param_1,int *param_2,int *param_3,uint param_4,undefined4 param_5,
                        code *param_6)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  double *pdVar14;
  int iVar15;
  double *pdVar16;
  double *pdVar17;
  double *pdVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  double *pdVar23;
  double *pdVar24;
  double *pdVar25;
  double *pdVar26;
  double *pdVar27;
  double *pdVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  double *pdVar33;
  undefined4 uVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  undefined4 uVar38;
  int iVar39;
  double *pdVar40;
  undefined4 uVar41;
  double *pdVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  char cVar45;
  undefined4 uVar46;
  int iVar47;
  bool bVar48;
  bool bVar49;
  uint in_fpscr;
  float fVar50;
  float fVar52;
  double dVar51;
  float fVar53;
  float fVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  double dVar77;
  uint local_1a0;
  int local_19c;
  double *local_198;
  double *local_194;
  double *local_190;
  double *local_18c;
  double *local_188;
  int local_184;
  double *local_180;
  double *local_178;
  int local_174;
  uint local_170;
  double *local_168;
  uint local_164;
  int local_160;
  uint local_15c;
  uint local_158;
  int local_150;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  double *local_100;
  double *local_f0;
  double *local_e4;
  double *local_e0;
  double *local_dc;
  double *local_d8;
  int local_d4;
  int local_d0;
  double *local_cc;
  double *local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  double *local_b8;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  undefined8 local_40;
  undefined8 local_38;

  cVar45 = (char)param_2[4];
  if (cVar45 == '\x02') {
    if (*param_1 == 0) {
      if ((char)param_3[4] != '\x01') goto LAB_0005e1b4;
      param_1[8] = param_2[8] - param_2[7];
      param_1[6] = 1;
      param_1[7] = 0;
      goto LAB_0005e084;
    }
    if (DAT_000c49cc == 0) goto LAB_0005d5c6;
    if ((char)param_3[4] != '\x01') goto LAB_0005eb78;
    local_164 = (param_1[8] + 1) - param_1[7];
    if ((param_2[8] + 1) - param_2[7] != local_164) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ",local_164);
    }
  }
  else {
    if ((char)param_3[4] != '\x02') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GFC_DESCRIPTOR_RANK (a) == 2 || GFC_DESCRIPTOR_RANK (b) == 2",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_r8.c"
                    ,0x99a,"matmul_r8");
    }
    if (*param_1 == 0) {
      if (cVar45 == '\x01') {
        param_1[8] = param_3[0xb] - param_3[10];
        param_1[6] = 1;
        param_1[7] = 0;
      }
      else {
LAB_0005e1b4:
        iVar47 = param_3[0xb];
        iVar35 = (param_2[8] + 1) - param_2[7];
        iVar1 = param_3[10];
        param_1[8] = iVar35 + -1;
        param_1[6] = 1;
        param_1[7] = 0;
        param_1[9] = iVar35;
        param_1[10] = 0;
        param_1[0xb] = iVar47 - iVar1;
      }
LAB_0005e084:
      uVar34 = _gfortran_size0(param_1);
      iVar1 = FUN_000229a8(uVar34,8);
      cVar45 = (char)param_2[4];
      local_164 = (param_2[8] + 1) - param_2[7];
      param_1[1] = 0;
      *param_1 = iVar1;
    }
    else {
      if (DAT_000c49cc != 0) {
        if (cVar45 != '\x01') {
LAB_0005eb78:
          local_164 = (param_2[8] + 1) - param_2[7];
          uVar11 = (param_1[8] + 1) - param_1[7];
          if (local_164 != uVar11) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Array bound mismatch for dimension 1 of array (%ld/%ld) ",uVar11,local_164);
          }
          if ((param_3[0xb] + 1) - param_3[10] != (param_1[0xb] + 1) - param_1[10]) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Array bound mismatch for dimension 2 of array (%ld/%ld) ");
          }
          goto LAB_0005d5d0;
        }
        if ((param_3[0xb] + 1) - param_3[10] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ");
        }
      }
LAB_0005d5c6:
      local_164 = (param_2[8] + 1) - param_2[7];
    }
  }
LAB_0005d5d0:
  iVar1 = param_1[6];
  if ((char)param_1[4] == '\x01') {
    local_150 = iVar1;
  }
  else {
    local_150 = param_1[9];
  }
  if (cVar45 == '\x01') {
    iVar47 = param_2[6];
    local_15c = 1;
    local_118 = 1;
  }
  else {
    local_118 = param_2[9];
    iVar47 = param_2[6];
    local_15c = local_164;
    local_164 = (param_2[0xb] + 1) - param_2[10];
  }
  uVar11 = (param_3[8] + 1) - param_3[7];
  if (uVar11 != local_164) {
    uVar2 = uVar11;
    if ((int)uVar11 < 1) {
      uVar2 = local_164;
    }
    if (0 < (int)uVar2) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect extent in argument B in MATMUL intrinsic in dimension 1: is %ld, should be %ld"
                 ,uVar11,local_164);
    }
  }
  if ((char)param_3[4] == '\x01') {
    iVar35 = param_3[6];
    local_114 = 0x100;
    local_158 = 1;
  }
  else {
    local_114 = param_3[9];
    iVar35 = param_3[6];
    local_158 = (param_3[0xb] + 1) - param_3[10];
  }
  pdVar33 = (double *)*param_3;
  pdVar40 = (double *)*param_1;
  pdVar42 = (double *)*param_2;
  bVar49 = iVar1 == 1;
  if (param_4 != 0 && bVar49) {
    if ((iVar47 != 1 && local_118 != 1) || (local_114 != 1 && iVar35 != 1)) goto LAB_0005d678;
    fVar54 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    fVar50 = (float)VectorSignedToFloat(local_15c,(byte)(in_fpscr >> 0x16) & 3);
    fVar52 = (float)VectorSignedToFloat(local_164,(byte)(in_fpscr >> 0x16) & 3);
    fVar53 = (float)VectorSignedToFloat(local_158,(byte)(in_fpscr >> 0x16) & 3);
    if (fVar54 * fVar54 * fVar54 < fVar50 * fVar52 * fVar53) {
      local_48 = local_118;
      if (iVar47 != 1) {
        local_48 = iVar47;
      }
      iStack_44 = local_114;
      if (iVar35 != 1) {
        iStack_44 = iVar35;
      }
      iVar39 = local_48;
      if (0 < local_48) {
        iVar39 = iStack_44;
      }
      local_38 = 0;
      local_54 = local_158;
      local_58 = local_15c;
      local_50 = local_164;
      local_40 = 0x3ff0000000000000;
      local_4c = local_150;
      if (0 < iVar39) {
        bVar48 = local_150 == 0;
        iVar39 = local_150;
        if (0 < local_150) {
          iVar39 = local_15c - 1;
          bVar48 = local_15c == 1;
        }
        if (!bVar48 && iVar39 < 0 == (0 < local_150 && SBORROW4(local_15c,1))) {
          uVar11 = local_158;
          if (1 < (int)local_158) {
            uVar11 = local_164;
          }
          if (1 < (int)uVar11) {
            if (param_6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("gemm != NULL",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_r8.c"
                            ,0xa3c,"matmul_r8");
            }
            if ((param_4 & 2) == 0) {
              if (iVar47 == 1) {
                pcVar3 = "N";
              }
              else {
                pcVar3 = "T";
              }
            }
            else {
              pcVar3 = "C";
            }
            if ((param_4 & 4) == 0) {
              if (iVar35 == 1) {
                pcVar12 = "N";
              }
              else {
                pcVar12 = "T";
              }
            }
            else {
              pcVar12 = "C";
            }
            (*param_6)(pcVar3,pcVar12,&local_58,&local_54,&local_50,&local_40,pdVar42,&local_48,
                       pdVar33,&iStack_44,&local_38,pdVar40,&local_4c,1,1);
            return;
          }
        }
      }
    }
  }
  if (bVar49 && iVar47 == 1) {
    if (iVar35 == 1) {
      iVar1 = local_150 + 1;
      if (0 < (int)local_158) {
        pdVar4 = pdVar40 + ((local_150 + local_15c + 1) - iVar1);
        iVar47 = 1;
        do {
          if (0 < (int)local_15c) {
            pdVar25 = pdVar4 + -local_15c;
            uVar11 = (local_15c * 8 - 8 >> 3) + 1 & 3;
            pdVar17 = pdVar25;
            if (uVar11 != 0) {
              if (uVar11 != 1) {
                if (uVar11 != 2) {
                  pdVar17 = pdVar25 + 1;
                  *(undefined4 *)pdVar25 = 0;
                  *(undefined4 *)((int)pdVar25 + 4) = 0;
                }
                pdVar25 = pdVar17 + 1;
                *(undefined4 *)pdVar17 = 0;
                *(undefined4 *)((int)pdVar17 + 4) = 0;
              }
              *(undefined4 *)pdVar25 = 0;
              *(undefined4 *)((int)pdVar25 + 4) = 0;
              pdVar17 = pdVar25 + 1;
              if (pdVar25 + 1 == pdVar4) goto LAB_0005d88e;
            }
            do {
              pdVar25 = pdVar17 + 4;
              *(undefined4 *)pdVar17 = 0;
              *(undefined4 *)((int)pdVar17 + 4) = 0;
              *(undefined4 *)(pdVar17 + 1) = 0;
              *(undefined4 *)((int)pdVar17 + 0xc) = 0;
              *(undefined4 *)(pdVar17 + 2) = 0;
              *(undefined4 *)((int)pdVar17 + 0x14) = 0;
              *(undefined4 *)(pdVar17 + 3) = 0;
              *(undefined4 *)((int)pdVar17 + 0x1c) = 0;
              pdVar17 = pdVar25;
            } while (pdVar25 != pdVar4);
          }
LAB_0005d88e:
          iVar47 = iVar47 + 1;
          pdVar4 = pdVar4 + local_150;
        } while (iVar47 != local_158 + 1);
      }
      if (local_158 == 0 || (local_164 == 0 || local_15c == 0)) {
        return;
      }
      iVar47 = local_118;
      if (local_118 == 1) {
        iVar47 = local_150;
      }
      iVar47 = local_114 + iVar47 * 0x100;
      if (0xffff < iVar47) {
        iVar47 = 0x10000;
      }
      pdVar4 = malloc(iVar47 << 3);
      if (0 < (int)local_158) {
        iVar35 = local_114 + 1;
        iVar47 = local_118 + 1;
        local_b8 = pdVar40 + ((local_150 * 2 + 1) - iVar1);
        local_c0 = local_150 * 0x3ffffffe;
        local_c4 = local_150 * 3;
        local_c8 = pdVar33 + ((local_114 * 3 + 1) - iVar35);
        local_bc = local_114;
        local_10c = local_150;
        local_110 = 1;
        local_cc = pdVar33;
        do {
          uVar11 = (local_158 + 1) - local_110;
          if (0x1ff < (int)uVar11) {
            uVar11 = 0x200;
          }
          uVar2 = uVar11 & 3;
          if (-1 < (int)-uVar11) {
            uVar2 = -(-uVar11 & 3);
          }
          if (0 < (int)local_164) {
            iVar39 = (uVar11 - uVar2) + local_110;
            iVar6 = local_c4 + local_150 + local_c0;
            local_e0 = local_cc + local_114;
            local_d8 = local_c8 + local_114;
            local_e4 = local_cc;
            local_f0 = pdVar33 + ((local_114 * iVar39 + 1) - iVar35);
            local_d4 = local_118;
            local_dc = local_c8;
            local_1a0 = 1;
            local_d0 = local_118 << 1;
            do {
              uVar20 = (local_164 + 1) - local_1a0;
              if (0xff < (int)uVar20) {
                uVar20 = 0x100;
              }
              uVar31 = uVar20 & 1;
              if ((int)uVar20 < 0) {
                uVar31 = -uVar31;
              }
              if (0 < (int)local_15c) {
                iVar36 = local_118 * ((local_1a0 - 1) + uVar20);
                iVar21 = (uVar20 - uVar31) + local_1a0;
                iVar13 = uVar20 + local_1a0 + -1;
                pdVar17 = pdVar4 + uVar20;
                local_100 = local_b8;
                local_170 = 1;
                do {
                  uVar22 = (local_15c + 1) - local_170;
                  if (0xff < (int)uVar22) {
                    uVar22 = 0x100;
                  }
                  uVar37 = uVar22 & 1;
                  if ((int)uVar22 < 0) {
                    uVar37 = -uVar37;
                  }
                  if ((int)local_1a0 <= iVar21 + -1) {
                    iVar30 = (uVar22 - uVar37) + local_170;
                    local_194 = pdVar42 + ((local_170 + local_d4 + uVar22) - iVar47);
                    local_198 = pdVar42 + ((local_170 + local_d0 + uVar22) - iVar47);
                    local_18c = pdVar4 + uVar22 * 0x100 + -0x100;
                    local_190 = (double *)0x0;
                    pdVar25 = pdVar4;
                    do {
                      if ((int)local_170 <= iVar30 + -1) {
                        pdVar9 = pdVar4 + (int)local_190 + (~local_170 + iVar30 >> 1) * 0x200 +
                                          0x200;
                        pdVar23 = local_194 + -uVar22;
                        pdVar10 = local_198 + -uVar22;
                        pdVar5 = pdVar25 + 0x100;
                        uVar29 = ((uint)((int)pdVar9 + (-0x1000 - (int)pdVar25)) >> 0xc) + 1 & 3;
                        pdVar14 = pdVar25;
                        if (uVar29 != 0) {
                          pdVar7 = pdVar25;
                          if (uVar29 != 1) {
                            pdVar14 = pdVar23;
                            pdVar16 = pdVar10;
                            if (uVar29 != 2) {
                              uVar43 = *(undefined4 *)((int)pdVar23 + 4);
                              pdVar7 = pdVar25 + 0x200;
                              uVar34 = *(undefined4 *)pdVar10;
                              uVar38 = *(undefined4 *)((int)pdVar10 + 4);
                              pdVar14 = pdVar23 + 2;
                              pdVar16 = pdVar10 + 2;
                              *(undefined4 *)pdVar25 = *(undefined4 *)pdVar23;
                              *(undefined4 *)((int)pdVar25 + 4) = uVar43;
                              uVar44 = *(undefined4 *)(pdVar23 + 1);
                              uVar46 = *(undefined4 *)((int)pdVar23 + 0xc);
                              uVar43 = *(undefined4 *)(pdVar10 + 1);
                              uVar41 = *(undefined4 *)((int)pdVar10 + 0xc);
                              *(undefined4 *)(pdVar25 + 1) = uVar34;
                              *(undefined4 *)((int)pdVar25 + 0xc) = uVar38;
                              *(undefined4 *)pdVar5 = uVar44;
                              *(undefined4 *)((int)pdVar25 + 0x804) = uVar46;
                              *(undefined4 *)(pdVar25 + 0x101) = uVar43;
                              *(undefined4 *)((int)pdVar25 + 0x80c) = uVar41;
                              pdVar5 = pdVar25 + 0x300;
                            }
                            uVar43 = *(undefined4 *)((int)pdVar14 + 4);
                            pdVar10 = pdVar16 + 2;
                            uVar34 = *(undefined4 *)pdVar16;
                            uVar38 = *(undefined4 *)((int)pdVar16 + 4);
                            pdVar23 = pdVar14 + 2;
                            *(undefined4 *)pdVar7 = *(undefined4 *)pdVar14;
                            *(undefined4 *)((int)pdVar7 + 4) = uVar43;
                            uVar44 = *(undefined4 *)(pdVar14 + 1);
                            uVar46 = *(undefined4 *)((int)pdVar14 + 0xc);
                            uVar43 = *(undefined4 *)(pdVar16 + 1);
                            uVar41 = *(undefined4 *)((int)pdVar16 + 0xc);
                            *(undefined4 *)(pdVar7 + 1) = uVar34;
                            *(undefined4 *)((int)pdVar7 + 0xc) = uVar38;
                            pdVar7 = pdVar7 + 0x200;
                            *(undefined4 *)pdVar5 = uVar44;
                            *(undefined4 *)((int)pdVar5 + 4) = uVar46;
                            *(undefined4 *)(pdVar5 + 1) = uVar43;
                            *(undefined4 *)((int)pdVar5 + 0xc) = uVar41;
                            pdVar5 = pdVar5 + 0x200;
                          }
                          uVar43 = *(undefined4 *)((int)pdVar23 + 4);
                          uVar34 = *(undefined4 *)pdVar10;
                          uVar38 = *(undefined4 *)((int)pdVar10 + 4);
                          *(undefined4 *)pdVar7 = *(undefined4 *)pdVar23;
                          *(undefined4 *)((int)pdVar7 + 4) = uVar43;
                          *(undefined4 *)(pdVar7 + 1) = uVar34;
                          *(undefined4 *)((int)pdVar7 + 0xc) = uVar38;
                          uVar43 = *(undefined4 *)((int)pdVar23 + 0xc);
                          uVar34 = *(undefined4 *)(pdVar10 + 1);
                          uVar38 = *(undefined4 *)((int)pdVar10 + 0xc);
                          *(undefined4 *)pdVar5 = *(undefined4 *)(pdVar23 + 1);
                          *(undefined4 *)((int)pdVar5 + 4) = uVar43;
                          *(undefined4 *)(pdVar5 + 1) = uVar34;
                          *(undefined4 *)((int)pdVar5 + 0xc) = uVar38;
                          pdVar5 = pdVar5 + 0x200;
                          pdVar14 = pdVar7 + 0x200;
                          pdVar23 = pdVar23 + 2;
                          pdVar10 = pdVar10 + 2;
                          if (pdVar7 + 0x200 == pdVar9) goto LAB_0005dc7c;
                        }
                        do {
                          uVar34 = *(undefined4 *)((int)pdVar10 + 4);
                          dVar64 = *pdVar23;
                          *(undefined4 *)(pdVar14 + 1) = *(undefined4 *)pdVar10;
                          *(undefined4 *)((int)pdVar14 + 0xc) = uVar34;
                          uVar34 = *(undefined4 *)(pdVar10 + 1);
                          uVar38 = *(undefined4 *)((int)pdVar10 + 0xc);
                          dVar70 = pdVar10[2];
                          dVar66 = pdVar23[1];
                          dVar68 = pdVar23[3];
                          dVar55 = pdVar23[2];
                          dVar73 = pdVar10[3];
                          dVar75 = pdVar23[4];
                          dVar71 = pdVar10[4];
                          *pdVar14 = dVar64;
                          *(undefined4 *)(pdVar5 + 1) = uVar34;
                          *(undefined4 *)((int)pdVar5 + 0xc) = uVar38;
                          pdVar7 = pdVar14 + 0x800;
                          dVar76 = pdVar23[5];
                          dVar64 = pdVar10[5];
                          *pdVar5 = dVar66;
                          pdVar14[0x200] = dVar55;
                          pdVar14[0x201] = dVar70;
                          pdVar5[0x200] = dVar68;
                          pdVar5[0x201] = dVar73;
                          uVar43 = *(undefined4 *)(pdVar23 + 7);
                          uVar41 = *(undefined4 *)((int)pdVar23 + 0x3c);
                          pdVar14[0x400] = dVar75;
                          pdVar14[0x401] = dVar71;
                          uVar34 = *(undefined4 *)(pdVar23 + 6);
                          uVar38 = *(undefined4 *)((int)pdVar23 + 0x34);
                          dVar71 = pdVar10[6];
                          pdVar5[0x400] = dVar76;
                          pdVar5[0x401] = dVar64;
                          *(undefined4 *)(pdVar14 + 0x600) = uVar34;
                          *(undefined4 *)((int)pdVar14 + 0x3004) = uVar38;
                          uVar34 = *(undefined4 *)(pdVar10 + 7);
                          uVar38 = *(undefined4 *)((int)pdVar10 + 0x3c);
                          pdVar14[0x601] = dVar71;
                          *(undefined4 *)(pdVar5 + 0x600) = uVar43;
                          *(undefined4 *)((int)pdVar5 + 0x3004) = uVar41;
                          *(undefined4 *)(pdVar5 + 0x601) = uVar34;
                          *(undefined4 *)((int)pdVar5 + 0x300c) = uVar38;
                          pdVar5 = pdVar5 + 0x800;
                          pdVar14 = pdVar7;
                          pdVar23 = pdVar23 + 8;
                          pdVar10 = pdVar10 + 8;
                        } while (pdVar7 != pdVar9);
                      }
LAB_0005dc7c:
                      if ((int)(uVar22 - uVar37) < (int)uVar22) {
                        uVar34 = *(undefined4 *)((int)local_194 + -4);
                        uVar38 = *(undefined4 *)(local_198 + -1);
                        uVar43 = *(undefined4 *)((int)local_198 + -4);
                        *(undefined4 *)local_18c = *(undefined4 *)(local_194 + -1);
                        *(undefined4 *)((int)local_18c + 4) = uVar34;
                        *(undefined4 *)(local_18c + 1) = uVar38;
                        *(undefined4 *)((int)local_18c + 0xc) = uVar43;
                      }
                      pdVar25 = pdVar25 + 2;
                      local_194 = local_194 + local_118 * 2;
                      bVar49 = (double *)(~local_1a0 + iVar21 & 0xfffffffe) != local_190;
                      local_18c = local_18c + 2;
                      local_190 = (double *)((int)local_190 + 2);
                      local_198 = local_198 + local_118 * 2;
                    } while (bVar49);
                  }
                  if (((int)(uVar20 - uVar31) < (int)uVar20) &&
                     ((int)local_170 <= (int)(uVar22 + local_170 + -1))) {
                    pdVar14 = pdVar42 + ((iVar36 + local_170) - iVar47);
                    pdVar23 = pdVar42 + ((uVar22 + local_170 + iVar36) - iVar47);
                    uVar37 = ((uint)((int)pdVar23 + (-8 - (int)pdVar14)) >> 3) + 1 & 3;
                    pdVar25 = pdVar17;
                    pdVar5 = pdVar14;
                    if (uVar37 != 0) {
                      if (uVar37 != 1) {
                        if (uVar37 != 2) {
                          pdVar5 = pdVar14 + 1;
                          uVar34 = *(undefined4 *)((int)pdVar14 + 4);
                          pdVar25 = pdVar17 + 0x100;
                          *(undefined4 *)(pdVar17 + -1) = *(undefined4 *)pdVar14;
                          *(undefined4 *)((int)pdVar17 + -4) = uVar34;
                        }
                        pdVar14 = pdVar5 + 1;
                        uVar34 = *(undefined4 *)((int)pdVar5 + 4);
                        *(undefined4 *)(pdVar25 + -1) = *(undefined4 *)pdVar5;
                        *(undefined4 *)((int)pdVar25 + -4) = uVar34;
                        pdVar25 = pdVar25 + 0x100;
                      }
                      uVar34 = *(undefined4 *)((int)pdVar14 + 4);
                      *(undefined4 *)(pdVar25 + -1) = *(undefined4 *)pdVar14;
                      *(undefined4 *)((int)pdVar25 + -4) = uVar34;
                      pdVar25 = pdVar25 + 0x100;
                      pdVar5 = pdVar14 + 1;
                      if (pdVar23 == pdVar14 + 1) goto LAB_0005e1fa;
                    }
                    do {
                      uVar38 = *(undefined4 *)(pdVar5 + 1);
                      uVar43 = *(undefined4 *)((int)pdVar5 + 0xc);
                      uVar34 = *(undefined4 *)((int)pdVar5 + 4);
                      pdVar14 = pdVar5 + 4;
                      *(undefined4 *)(pdVar25 + -1) = *(undefined4 *)pdVar5;
                      *(undefined4 *)((int)pdVar25 + -4) = uVar34;
                      *(undefined4 *)(pdVar25 + 0xff) = uVar38;
                      *(undefined4 *)((int)pdVar25 + 0x7fc) = uVar43;
                      uVar34 = *(undefined4 *)((int)pdVar5 + 0x14);
                      uVar38 = *(undefined4 *)(pdVar5 + 3);
                      uVar43 = *(undefined4 *)((int)pdVar5 + 0x1c);
                      *(undefined4 *)(pdVar25 + 0x1ff) = *(undefined4 *)(pdVar5 + 2);
                      *(undefined4 *)((int)pdVar25 + 0xffc) = uVar34;
                      *(undefined4 *)(pdVar25 + 0x2ff) = uVar38;
                      *(undefined4 *)((int)pdVar25 + 0x17fc) = uVar43;
                      pdVar25 = pdVar25 + 0x400;
                      pdVar5 = pdVar14;
                    } while (pdVar23 != pdVar14);
                  }
LAB_0005e1fa:
                  uVar37 = uVar22 & 3;
                  if (-1 < (int)-uVar22) {
                    uVar37 = -(-uVar22 & 3);
                  }
                  iVar30 = uVar22 - uVar37;
                  if (local_110 <= iVar39 + -1) {
                    iVar15 = iVar30 + local_170;
                    local_180 = pdVar40 + ((local_170 + local_10c + uVar22) - iVar1);
                    local_168 = pdVar40 + ((local_150 + local_10c + iVar15) - iVar1);
                    local_178 = local_100;
                    local_198 = local_d8;
                    local_194 = local_dc;
                    local_190 = local_e0;
                    local_18c = local_e4;
                    local_174 = local_10c;
                    local_160 = local_110;
                    pdVar25 = pdVar33 + ((local_1a0 + local_bc + uVar20) - iVar35);
                    do {
                      if ((int)local_170 <= iVar15 + -1) {
                        pdVar5 = local_178 + iVar6;
                        pdVar14 = local_178 + local_c4 + local_c0;
                        pdVar23 = pdVar4;
                        pdVar10 = local_180 + -uVar22;
                        pdVar9 = local_178;
                        do {
                          dVar76 = *pdVar10;
                          dVar55 = pdVar10[1];
                          dVar66 = *pdVar9;
                          dVar68 = pdVar9[1];
                          dVar70 = *pdVar14;
                          dVar77 = pdVar14[1];
                          dVar74 = *pdVar5;
                          dVar72 = pdVar5[1];
                          dVar69 = pdVar10[2];
                          dVar67 = pdVar10[3];
                          dVar65 = pdVar9[2];
                          dVar63 = pdVar9[3];
                          dVar75 = pdVar14[2];
                          dVar64 = pdVar14[3];
                          dVar73 = pdVar5[2];
                          dVar71 = pdVar5[3];
                          if ((int)local_1a0 <= iVar13) {
                            pdVar26 = pdVar23 + 0x100;
                            pdVar24 = pdVar23 + 0x200;
                            pdVar18 = pdVar23 + 0x300;
                            pdVar7 = local_194;
                            pdVar16 = local_190;
                            pdVar8 = pdVar23;
                            pdVar28 = local_18c;
                            pdVar27 = local_198;
                            do {
                              dVar59 = *pdVar28;
                              pdVar28 = pdVar28 + 1;
                              dVar62 = *pdVar8;
                              pdVar8 = pdVar8 + 1;
                              dVar61 = *pdVar26;
                              pdVar26 = pdVar26 + 1;
                              dVar58 = *pdVar16;
                              pdVar16 = pdVar16 + 1;
                              dVar57 = *pdVar7;
                              pdVar7 = pdVar7 + 1;
                              dVar56 = *pdVar27;
                              pdVar27 = pdVar27 + 1;
                              dVar60 = *pdVar24;
                              pdVar24 = pdVar24 + 1;
                              dVar51 = *pdVar18;
                              pdVar18 = pdVar18 + 1;
                              dVar76 = dVar76 + dVar62 * dVar59;
                              dVar55 = dVar55 + dVar59 * dVar61;
                              dVar66 = dVar66 + dVar62 * dVar58;
                              dVar68 = dVar68 + dVar61 * dVar58;
                              dVar70 = dVar70 + dVar62 * dVar57;
                              dVar77 = dVar77 + dVar61 * dVar57;
                              dVar74 = dVar74 + dVar62 * dVar56;
                              dVar72 = dVar72 + dVar61 * dVar56;
                              dVar69 = dVar69 + dVar59 * dVar60;
                              dVar65 = dVar65 + dVar58 * dVar60;
                              dVar75 = dVar75 + dVar57 * dVar60;
                              dVar73 = dVar73 + dVar56 * dVar60;
                              dVar67 = dVar67 + dVar59 * dVar51;
                              dVar63 = dVar63 + dVar58 * dVar51;
                              dVar64 = dVar64 + dVar57 * dVar51;
                              dVar71 = dVar71 + dVar56 * dVar51;
                            } while (pdVar25 != pdVar28);
                          }
                          pdVar7 = pdVar10 + 4;
                          *pdVar10 = dVar76;
                          pdVar23 = pdVar23 + 0x400;
                          pdVar10[1] = dVar55;
                          *pdVar9 = dVar66;
                          pdVar9[1] = dVar68;
                          *pdVar14 = dVar70;
                          pdVar14[1] = dVar77;
                          *pdVar5 = dVar74;
                          pdVar5[1] = dVar72;
                          pdVar10[2] = dVar69;
                          pdVar10[3] = dVar67;
                          pdVar9[2] = dVar65;
                          pdVar9[3] = dVar63;
                          pdVar14[2] = dVar75;
                          pdVar14[3] = dVar64;
                          pdVar5[2] = dVar73;
                          pdVar5[3] = dVar71;
                          pdVar5 = pdVar5 + 4;
                          pdVar14 = pdVar14 + 4;
                          pdVar10 = pdVar7;
                          pdVar9 = pdVar9 + 4;
                        } while (pdVar40 + (((~local_170 + iVar15 & 0xfffffffc) + local_170 +
                                             local_174 + 4) - iVar1) != pdVar7);
                      }
                      if (iVar30 < (int)uVar22) {
                        local_188 = local_168;
                        pdVar5 = local_180 + ((0x20000000 - local_170) - uVar22) + iVar15;
                        pdVar14 = local_168 + local_c4 + local_c0;
                        pdVar23 = local_168 + iVar6;
                        local_184 = iVar30 * 0x100;
                        do {
                          dVar55 = *pdVar5;
                          pdVar10 = pdVar5 + 1;
                          dVar64 = *local_188;
                          dVar76 = *pdVar14;
                          dVar71 = *pdVar23;
                          if ((int)local_1a0 <= iVar13) {
                            pdVar28 = pdVar4 + local_184;
                            uVar37 = ((uint)((int)pdVar25 + (-8 - (int)local_18c)) >> 3) + 1 & 3;
                            pdVar9 = local_190;
                            pdVar7 = local_194;
                            pdVar16 = local_198;
                            pdVar8 = local_18c;
                            if (uVar37 != 0) {
                              pdVar27 = local_18c;
                              if (uVar37 != 1) {
                                pdVar8 = local_190;
                                pdVar18 = local_194;
                                pdVar24 = local_198;
                                pdVar26 = local_18c;
                                if (uVar37 != 2) {
                                  dVar66 = *pdVar28;
                                  pdVar28 = pdVar28 + 1;
                                  pdVar26 = local_18c + 1;
                                  pdVar8 = local_190 + 1;
                                  pdVar18 = local_194 + 1;
                                  pdVar24 = local_198 + 1;
                                  dVar55 = dVar55 + dVar66 * *local_18c;
                                  dVar64 = dVar64 + dVar66 * *local_190;
                                  dVar76 = dVar76 + dVar66 * *local_194;
                                  dVar71 = dVar71 + dVar66 * *local_198;
                                }
                                dVar66 = *pdVar28;
                                pdVar28 = pdVar28 + 1;
                                pdVar27 = pdVar26 + 1;
                                pdVar9 = pdVar8 + 1;
                                pdVar7 = pdVar18 + 1;
                                pdVar16 = pdVar24 + 1;
                                dVar55 = dVar55 + dVar66 * *pdVar26;
                                dVar64 = dVar64 + dVar66 * *pdVar8;
                                dVar76 = dVar76 + dVar66 * *pdVar18;
                                dVar71 = dVar71 + dVar66 * *pdVar24;
                              }
                              dVar66 = *pdVar28;
                              dVar55 = dVar55 + dVar66 * *pdVar27;
                              dVar64 = dVar64 + dVar66 * *pdVar9;
                              dVar76 = dVar76 + dVar66 * *pdVar7;
                              dVar71 = dVar71 + dVar66 * *pdVar16;
                              pdVar9 = pdVar9 + 1;
                              pdVar7 = pdVar7 + 1;
                              pdVar16 = pdVar16 + 1;
                              pdVar8 = pdVar27 + 1;
                              pdVar28 = pdVar28 + 1;
                              if (pdVar25 == pdVar27 + 1) goto LAB_0005e7b2;
                            }
                            do {
                              dVar68 = *pdVar28;
                              pdVar27 = pdVar8 + 4;
                              dVar66 = pdVar28[1];
                              dVar70 = pdVar28[2];
                              dVar73 = pdVar28[3];
                              dVar55 = dVar55 + dVar68 * *pdVar8 + dVar66 * pdVar8[1] +
                                       dVar70 * pdVar8[2] + dVar73 * pdVar8[3];
                              dVar64 = dVar64 + dVar68 * *pdVar9 + dVar66 * pdVar9[1] +
                                       dVar70 * pdVar9[2] + dVar73 * pdVar9[3];
                              dVar76 = dVar76 + dVar68 * *pdVar7 + dVar66 * pdVar7[1] +
                                       dVar70 * pdVar7[2] + dVar73 * pdVar7[3];
                              dVar71 = dVar71 + dVar68 * *pdVar16 + dVar66 * pdVar16[1] +
                                       dVar70 * pdVar16[2] + dVar73 * pdVar16[3];
                              pdVar9 = pdVar9 + 4;
                              pdVar7 = pdVar7 + 4;
                              pdVar16 = pdVar16 + 4;
                              pdVar8 = pdVar27;
                              pdVar28 = pdVar28 + 4;
                            } while (pdVar25 != pdVar27);
                          }
LAB_0005e7b2:
                          *pdVar5 = dVar55;
                          local_184 = local_184 + 0x100;
                          *local_188 = dVar64;
                          *pdVar14 = dVar76;
                          *pdVar23 = dVar71;
                          pdVar5 = pdVar10;
                          pdVar14 = pdVar14 + 1;
                          pdVar23 = pdVar23 + 1;
                          local_188 = local_188 + 1;
                        } while (local_180 != pdVar10);
                      }
                      local_174 = local_174 + local_150 * 4;
                      local_168 = local_168 + local_150 * 4;
                      local_180 = local_180 + local_150 * 4;
                      local_18c = local_18c + local_114 * 4;
                      local_190 = local_190 + local_114 * 4;
                      local_194 = local_194 + local_114 * 4;
                      pdVar25 = pdVar25 + local_114 * 4;
                      local_198 = local_198 + local_114 * 4;
                      local_160 = local_160 + 4;
                      local_178 = local_178 + local_150 * 4;
                    } while (local_160 <= iVar39 + -1);
                  }
                  if (((int)(uVar11 - uVar2) < (int)uVar11) && (iVar39 < (int)(uVar11 + local_110)))
                  {
                    iVar19 = iVar30 + local_170;
                    iVar15 = (uVar22 + local_170) * 0x1fffffff;
                    local_194 = pdVar40 + ((uVar22 + local_170 + local_150 * iVar39) - iVar1);
                    pdVar25 = pdVar33 + ((local_114 * iVar39 + local_1a0 + uVar20) - iVar35);
                    pdVar5 = local_f0;
                    local_190 = (double *)(local_150 * iVar39);
                    local_18c = (double *)iVar39;
                    do {
                      if ((int)local_170 <= iVar19 + -1) {
                        pdVar14 = local_194 + local_170 + iVar15;
                        pdVar23 = pdVar4;
                        do {
                          dVar55 = *pdVar14;
                          dVar64 = pdVar14[1];
                          dVar76 = pdVar14[2];
                          dVar71 = pdVar14[3];
                          if ((int)local_1a0 <= iVar13) {
                            pdVar8 = pdVar23 + 0x100;
                            pdVar10 = pdVar23 + 0x200;
                            pdVar9 = pdVar23 + 0x300;
                            uVar37 = ((uint)((int)pdVar25 + (-8 - (int)pdVar5)) >> 3) + 1 & 3;
                            pdVar7 = pdVar23;
                            pdVar16 = pdVar5;
                            if (uVar37 != 0) {
                              pdVar28 = pdVar5;
                              if (uVar37 != 1) {
                                pdVar16 = pdVar23;
                                if (uVar37 != 2) {
                                  dVar70 = *pdVar5;
                                  pdVar28 = pdVar5 + 1;
                                  dVar68 = *pdVar8;
                                  pdVar8 = pdVar23 + 0x101;
                                  pdVar16 = pdVar23 + 1;
                                  dVar73 = *pdVar10;
                                  pdVar10 = pdVar23 + 0x201;
                                  dVar66 = *pdVar9;
                                  pdVar9 = pdVar23 + 0x301;
                                  dVar55 = dVar55 + *pdVar23 * dVar70;
                                  dVar64 = dVar64 + dVar70 * dVar68;
                                  dVar76 = dVar76 + dVar70 * dVar73;
                                  dVar71 = dVar71 + dVar70 * dVar66;
                                }
                                dVar68 = *pdVar28;
                                pdVar28 = pdVar28 + 1;
                                pdVar7 = pdVar16 + 1;
                                dVar66 = *pdVar8;
                                pdVar8 = pdVar8 + 1;
                                dVar70 = *pdVar10;
                                pdVar10 = pdVar10 + 1;
                                dVar73 = *pdVar9;
                                pdVar9 = pdVar9 + 1;
                                dVar55 = dVar55 + *pdVar16 * dVar68;
                                dVar64 = dVar64 + dVar68 * dVar66;
                                dVar76 = dVar76 + dVar68 * dVar70;
                                dVar71 = dVar71 + dVar68 * dVar73;
                              }
                              dVar66 = *pdVar28;
                              dVar55 = dVar55 + *pdVar7 * dVar66;
                              dVar64 = dVar64 + dVar66 * *pdVar8;
                              dVar76 = dVar76 + dVar66 * *pdVar10;
                              dVar71 = dVar71 + dVar66 * *pdVar9;
                              pdVar10 = pdVar10 + 1;
                              pdVar9 = pdVar9 + 1;
                              pdVar7 = pdVar7 + 1;
                              pdVar16 = pdVar28 + 1;
                              pdVar8 = pdVar8 + 1;
                              if (pdVar25 == pdVar28 + 1) goto LAB_0005e9e6;
                            }
                            do {
                              dVar73 = *pdVar16;
                              pdVar28 = pdVar16 + 4;
                              dVar70 = pdVar16[1];
                              dVar66 = pdVar16[2];
                              dVar68 = pdVar16[3];
                              dVar55 = dVar55 + *pdVar7 * dVar73 + pdVar7[1] * dVar70 +
                                       pdVar7[2] * dVar66 + pdVar7[3] * dVar68;
                              dVar64 = dVar64 + dVar73 * *pdVar8 + dVar70 * pdVar8[1] +
                                       dVar66 * pdVar8[2] + dVar68 * pdVar8[3];
                              dVar76 = dVar76 + dVar73 * *pdVar10 + dVar70 * pdVar10[1] +
                                       dVar66 * pdVar10[2] + dVar68 * pdVar10[3];
                              dVar71 = dVar71 + dVar73 * *pdVar9 + dVar70 * pdVar9[1] +
                                       dVar66 * pdVar9[2] + dVar68 * pdVar9[3];
                              pdVar10 = pdVar10 + 4;
                              pdVar9 = pdVar9 + 4;
                              pdVar7 = pdVar7 + 4;
                              pdVar16 = pdVar28;
                              pdVar8 = pdVar8 + 4;
                            } while (pdVar25 != pdVar28);
                          }
LAB_0005e9e6:
                          pdVar10 = pdVar14 + 4;
                          *pdVar14 = dVar55;
                          pdVar23 = pdVar23 + 0x400;
                          pdVar14[1] = dVar64;
                          pdVar14[2] = dVar76;
                          pdVar14[3] = dVar71;
                          pdVar14 = pdVar10;
                        } while (pdVar40 + (((~local_170 + iVar19 & 0xfffffffc) + local_170 +
                                             (int)local_190 + 4) - iVar1) != pdVar10);
                      }
                      if (iVar30 < (int)uVar22) {
                        pdVar14 = local_194 + iVar15 + iVar19;
                        iVar32 = iVar30 * 0x100;
                        do {
                          dVar71 = *pdVar14;
                          pdVar23 = pdVar14 + 1;
                          if ((int)local_1a0 <= iVar13) {
                            pdVar10 = pdVar4 + iVar32;
                            uVar37 = ((uint)((int)pdVar25 + (-8 - (int)pdVar5)) >> 3) + 1 & 3;
                            pdVar9 = pdVar5;
                            if (uVar37 != 0) {
                              pdVar7 = pdVar5;
                              if (uVar37 != 1) {
                                if (uVar37 != 2) {
                                  dVar64 = *pdVar10;
                                  pdVar10 = pdVar10 + 1;
                                  pdVar9 = pdVar5 + 1;
                                  dVar71 = dVar71 + dVar64 * *pdVar5;
                                }
                                dVar64 = *pdVar10;
                                pdVar10 = pdVar10 + 1;
                                pdVar7 = pdVar9 + 1;
                                dVar71 = dVar71 + dVar64 * *pdVar9;
                              }
                              dVar71 = dVar71 + *pdVar10 * *pdVar7;
                              pdVar10 = pdVar10 + 1;
                              pdVar9 = pdVar7 + 1;
                              if (pdVar25 == pdVar7 + 1) goto LAB_0005eaa6;
                            }
                            do {
                              pdVar7 = pdVar9 + 4;
                              dVar71 = dVar71 + *pdVar10 * *pdVar9 + pdVar10[1] * pdVar9[1] +
                                       pdVar10[2] * pdVar9[2] + pdVar10[3] * pdVar9[3];
                              pdVar10 = pdVar10 + 4;
                              pdVar9 = pdVar7;
                            } while (pdVar25 != pdVar7);
                          }
LAB_0005eaa6:
                          *pdVar14 = dVar71;
                          iVar32 = iVar32 + 0x100;
                          pdVar14 = pdVar23;
                        } while (local_194 != pdVar23);
                      }
                      local_18c = (double *)((int)local_18c + 1);
                      pdVar5 = pdVar5 + local_114;
                      local_194 = local_194 + local_150;
                      pdVar25 = pdVar25 + local_114;
                      local_190 = (double *)((int)local_190 + local_150);
                    } while ((double *)(uVar11 + local_110) != local_18c);
                  }
                  local_170 = local_170 + 0x100;
                  local_100 = local_100 + 0x100;
                } while ((int)local_170 <= (int)local_15c);
              }
              local_f0 = local_f0 + 0x100;
              local_1a0 = local_1a0 + 0x100;
              local_e4 = local_e4 + 0x100;
              local_d8 = local_d8 + 0x100;
              local_e0 = local_e0 + 0x100;
              local_dc = local_dc + 0x100;
              local_d0 = local_d0 + local_118 * 0x100;
              local_d4 = local_d4 + local_118 * 0x100;
            } while ((int)local_1a0 <= (int)local_164);
          }
          local_cc = local_cc + local_114 * 0x200;
          local_c8 = local_c8 + local_114 * 0x200;
          local_c0 = local_c0 + local_150 * -0x200;
          local_110 = local_110 + 0x200;
          local_10c = local_10c + local_150 * 0x200;
          local_c4 = local_c4 + local_150 * 0x200;
          local_b8 = local_b8 + local_150 * 0x200;
          local_bc = local_bc + local_114 * 0x200;
        } while (local_110 <= (int)local_158);
      }
      free(pdVar4);
      return;
    }
  }
  else if ((local_118 == 1 && bVar49) && (iVar35 == 1)) {
    if (cVar45 != '\x01') {
      if ((int)local_158 < 1) {
        return;
      }
      iVar1 = 0;
      iVar35 = 0;
      uVar11 = 0;
      do {
        if (0 < (int)local_15c) {
          pdVar17 = pdVar40 + iVar35;
          iVar39 = 0;
          pdVar25 = pdVar33 + iVar1;
          pdVar4 = pdVar42 + local_164;
          do {
            if ((int)local_164 < 1) {
              dVar71 = 0.0;
            }
            else {
              pdVar23 = pdVar42 + iVar39;
              dVar71 = 0.0;
              uVar2 = ((uint)((int)pdVar4 + (-8 - (int)pdVar23)) >> 3) + 1 & 3;
              pdVar5 = pdVar25;
              pdVar14 = pdVar23;
              if (uVar2 != 0) {
                if (uVar2 != 1) {
                  pdVar14 = pdVar25;
                  if (uVar2 != 2) {
                    dVar71 = *pdVar23;
                    pdVar23 = pdVar23 + 1;
                    pdVar14 = pdVar25 + 1;
                    dVar71 = dVar71 * *pdVar25;
                  }
                  dVar64 = *pdVar23;
                  pdVar23 = pdVar23 + 1;
                  pdVar5 = pdVar14 + 1;
                  dVar71 = dVar71 + dVar64 * *pdVar14;
                }
                dVar71 = dVar71 + *pdVar23 * *pdVar5;
                pdVar5 = pdVar5 + 1;
                pdVar14 = pdVar23 + 1;
                if (pdVar23 + 1 == pdVar4) goto LAB_0005ddbe;
              }
              do {
                pdVar23 = pdVar14 + 4;
                dVar71 = dVar71 + *pdVar14 * *pdVar5 + pdVar14[1] * pdVar5[1] +
                         pdVar14[2] * pdVar5[2] + pdVar14[3] * pdVar5[3];
                pdVar5 = pdVar5 + 4;
                pdVar14 = pdVar23;
              } while (pdVar23 != pdVar4);
            }
LAB_0005ddbe:
            *pdVar17 = dVar71;
            pdVar17 = pdVar17 + 1;
            iVar39 = iVar39 + iVar47;
            pdVar4 = pdVar4 + iVar47;
          } while (pdVar17 != pdVar40 + local_15c + iVar35);
        }
        uVar11 = uVar11 + 1;
        iVar35 = iVar35 + local_150;
        iVar1 = iVar1 + local_114;
        if (local_158 == uVar11) {
          return;
        }
      } while( true );
    }
    if ((int)local_158 < 1) {
      return;
    }
    iVar1 = 0;
    uVar11 = 0;
    do {
      if ((int)local_164 < 1) {
        dVar71 = 0.0;
      }
      else {
        pdVar25 = pdVar33 + iVar1;
        dVar71 = 0.0;
        pdVar5 = pdVar33 + local_164 + iVar1;
        uVar2 = ((uint)((int)pdVar5 + (-8 - (int)pdVar25)) >> 3) + 1 & 3;
        pdVar4 = pdVar42;
        pdVar17 = pdVar25;
        if (uVar2 != 0) {
          pdVar17 = pdVar42;
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              dVar71 = *pdVar25;
              pdVar25 = pdVar25 + 1;
              pdVar4 = pdVar42 + iVar47;
              dVar71 = dVar71 * *pdVar42;
            }
            pdVar17 = pdVar4 + iVar47;
            dVar64 = *pdVar25;
            pdVar25 = pdVar25 + 1;
            dVar71 = dVar71 + dVar64 * *pdVar4;
          }
          pdVar4 = pdVar17 + iVar47;
          dVar71 = dVar71 + *pdVar25 * *pdVar17;
          pdVar17 = pdVar25 + 1;
          if (pdVar25 + 1 == pdVar5) goto LAB_0005ebda;
        }
        do {
          dVar64 = *pdVar4;
          pdVar25 = pdVar4 + iVar47;
          pdVar14 = pdVar17 + 4;
          pdVar23 = pdVar25 + iVar47;
          pdVar4 = pdVar23 + iVar47 + iVar47;
          dVar71 = dVar71 + *pdVar17 * dVar64 + pdVar17[1] * *pdVar25 + pdVar17[2] * *pdVar23 +
                   pdVar17[3] * pdVar23[iVar47];
          pdVar17 = pdVar14;
        } while (pdVar14 != pdVar5);
      }
LAB_0005ebda:
      uVar11 = uVar11 + 1;
      *pdVar40 = dVar71;
      iVar1 = iVar1 + local_114;
      pdVar40 = pdVar40 + local_150;
      if (local_158 == uVar11) {
        return;
      }
    } while( true );
  }
LAB_0005d678:
  if (iVar47 < local_118) {
    if (0 < (int)local_158) {
      iVar39 = 0;
      uVar11 = 0;
      do {
        if (0 < (int)local_15c) {
          uVar2 = local_15c & 3;
          pdVar4 = pdVar40 + iVar39;
          uVar20 = 0;
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                *pdVar4 = 0.0;
                pdVar4 = pdVar4 + iVar1;
              }
              uVar20 = (uVar2 != 2) + 1;
              *pdVar4 = 0.0;
              pdVar4 = pdVar4 + iVar1;
            }
            uVar20 = uVar20 + 1;
            *pdVar4 = 0.0;
            pdVar4 = pdVar4 + iVar1;
            if (local_15c == uVar20) goto LAB_0005d6f4;
          }
          do {
            pdVar25 = pdVar4 + iVar1;
            uVar20 = uVar20 + 4;
            pdVar17 = pdVar25 + iVar1;
            *pdVar4 = 0.0;
            pdVar4 = pdVar17 + iVar1 + iVar1;
            *pdVar25 = 0.0;
            *pdVar17 = 0.0;
            pdVar17[iVar1] = 0.0;
          } while (local_15c != uVar20);
        }
LAB_0005d6f4:
        iVar39 = iVar39 + local_150;
        if (local_158 == uVar11 + 1) {
          local_19c = 0;
          local_194 = (double *)0x0;
          do {
            if (0 < (int)local_164) {
              iVar39 = 0;
              local_198 = (double *)0x0;
              pdVar4 = pdVar33 + local_19c;
              do {
                if (0 < (int)local_15c) {
                  uVar2 = 0;
                  uVar20 = local_15c & 3;
                  pdVar25 = pdVar42 + iVar39;
                  pdVar17 = pdVar40;
                  if (uVar20 != 0) {
                    if (uVar20 != 1) {
                      if (uVar20 != 2) {
                        dVar71 = *pdVar25;
                        pdVar17 = pdVar40 + iVar1;
                        pdVar25 = pdVar25 + iVar47;
                        *pdVar40 = *pdVar40 + dVar71 * *pdVar4;
                      }
                      uVar2 = (uVar20 != 2) + 1;
                      dVar71 = *pdVar25;
                      pdVar25 = pdVar25 + iVar47;
                      *pdVar17 = *pdVar17 + dVar71 * *pdVar4;
                      pdVar17 = pdVar17 + iVar1;
                    }
                    uVar2 = uVar2 + 1;
                    dVar71 = *pdVar25;
                    pdVar25 = pdVar25 + iVar47;
                    *pdVar17 = *pdVar17 + dVar71 * *pdVar4;
                    pdVar17 = pdVar17 + iVar1;
                    if (local_15c == uVar2) goto LAB_0005e034;
                  }
                  do {
                    pdVar23 = pdVar17 + iVar1;
                    pdVar9 = pdVar25 + iVar47;
                    dVar71 = *pdVar25;
                    pdVar14 = pdVar23 + iVar1;
                    pdVar10 = pdVar9 + iVar47;
                    pdVar5 = pdVar14 + iVar1;
                    uVar2 = uVar2 + 4;
                    pdVar25 = pdVar10 + iVar47 + iVar47;
                    *pdVar17 = *pdVar17 + dVar71 * *pdVar4;
                    pdVar17 = pdVar5 + iVar1;
                    *pdVar23 = *pdVar23 + *pdVar9 * *pdVar4;
                    *pdVar14 = *pdVar14 + *pdVar10 * *pdVar4;
                    *pdVar5 = *pdVar5 + pdVar10[iVar47] * *pdVar4;
                  } while (local_15c != uVar2);
                }
LAB_0005e034:
                local_198 = (double *)((int)local_198 + 1);
                iVar39 = iVar39 + local_118;
                pdVar4 = pdVar4 + iVar35;
              } while ((double *)local_164 != local_198);
            }
            pdVar40 = pdVar40 + local_150;
            local_19c = local_19c + local_114;
            if ((double *)uVar11 == local_194) {
              return;
            }
            local_194 = (double *)((int)local_194 + 1);
          } while( true );
        }
        uVar11 = uVar11 + 1;
      } while( true );
    }
  }
  else if (cVar45 == '\x01') {
    if (0 < (int)local_158) {
      iVar39 = 0;
      uVar11 = 0;
      if ((int)local_164 < 1) goto LAB_0005e192;
      do {
        uVar20 = local_164 & 3;
        dVar71 = 0.0;
        pdVar17 = pdVar33 + iVar39;
        uVar2 = 0;
        pdVar4 = pdVar42;
        if (uVar20 == 0) goto LAB_0005e124;
        pdVar25 = pdVar42;
        if (uVar20 != 1) {
          if (uVar20 != 2) {
            dVar71 = *pdVar17;
            pdVar4 = pdVar42 + iVar47;
            pdVar17 = pdVar17 + iVar35;
            dVar71 = *pdVar42 * dVar71;
          }
          uVar2 = (uVar20 != 2) + 1;
          pdVar25 = pdVar4 + iVar47;
          dVar64 = *pdVar17;
          pdVar17 = pdVar17 + iVar35;
          dVar71 = dVar71 + *pdVar4 * dVar64;
        }
        uVar2 = uVar2 + 1;
        dVar71 = dVar71 + *pdVar25 * *pdVar17;
        while( true ) {
          pdVar17 = pdVar17 + iVar35;
          pdVar4 = pdVar25 + iVar47;
          if (local_164 == uVar2) break;
LAB_0005e124:
          pdVar14 = pdVar17 + iVar35;
          pdVar5 = pdVar4 + iVar47;
          uVar2 = uVar2 + 4;
          dVar64 = *pdVar17;
          pdVar25 = pdVar5 + iVar47 + iVar47;
          pdVar17 = pdVar14 + iVar35 + iVar35;
          dVar71 = dVar71 + *pdVar4 * dVar64 + *pdVar5 * *pdVar14 + pdVar5[iVar47] * pdVar14[iVar35]
                   + *pdVar25 * *pdVar17;
        }
        while( true ) {
          uVar11 = uVar11 + 1;
          *pdVar40 = dVar71;
          iVar39 = iVar39 + local_114;
          pdVar40 = pdVar40 + iVar1;
          if (local_158 == uVar11) {
            return;
          }
          if (0 < (int)local_164) break;
LAB_0005e192:
          dVar71 = 0.0;
        }
      } while( true );
    }
  }
  else if (0 < (int)local_158) {
    iVar39 = 0;
    uVar11 = 0;
    do {
      if (0 < (int)local_15c) {
        iVar6 = 0;
        pdVar4 = pdVar40 + iVar39;
        uVar2 = 0;
        do {
          if ((int)local_164 < 1) {
            dVar71 = 0.0;
          }
          else {
            uVar31 = local_164 & 3;
            dVar71 = 0.0;
            pdVar25 = pdVar42 + iVar6;
            uVar20 = 0;
            pdVar17 = pdVar33;
            if (uVar31 != 0) {
              pdVar5 = pdVar33;
              if (uVar31 != 1) {
                if (uVar31 != 2) {
                  dVar71 = *pdVar25;
                  pdVar17 = pdVar33 + iVar35;
                  pdVar25 = pdVar25 + local_118;
                  dVar71 = dVar71 * *pdVar33;
                }
                dVar64 = *pdVar25;
                uVar20 = (uVar31 != 2) + 1;
                pdVar25 = pdVar25 + local_118;
                pdVar5 = pdVar17 + iVar35;
                dVar71 = dVar71 + dVar64 * *pdVar17;
              }
              dVar64 = *pdVar25;
              uVar20 = uVar20 + 1;
              pdVar25 = pdVar25 + local_118;
              pdVar17 = pdVar5 + iVar35;
              dVar71 = dVar71 + dVar64 * *pdVar5;
              if (local_164 == uVar20) goto LAB_0005deda;
            }
            do {
              dVar64 = *pdVar25;
              pdVar10 = pdVar17 + iVar35;
              pdVar5 = pdVar25 + local_118;
              uVar20 = uVar20 + 4;
              pdVar23 = pdVar5 + local_118;
              dVar76 = *pdVar17;
              pdVar14 = pdVar10 + iVar35;
              pdVar25 = pdVar23 + local_118 + local_118;
              pdVar17 = pdVar14 + iVar35 + iVar35;
              dVar71 = dVar71 + dVar64 * dVar76 + *pdVar5 * *pdVar10 + *pdVar23 * *pdVar14 +
                       pdVar23[local_118] * pdVar14[iVar35];
            } while (local_164 != uVar20);
          }
LAB_0005deda:
          uVar2 = uVar2 + 1;
          *pdVar4 = dVar71;
          iVar6 = iVar6 + iVar47;
          pdVar4 = pdVar4 + iVar1;
        } while (local_15c != uVar2);
      }
      uVar11 = uVar11 + 1;
      iVar39 = iVar39 + local_150;
      pdVar33 = pdVar33 + local_114;
      if (local_158 == uVar11) {
        return;
      }
    } while( true );
  }
  return;
}
