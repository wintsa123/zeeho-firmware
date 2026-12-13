// 功能：功能未能确认；可见对 CopyPredInfo 的调用。
// rea decompile_all
// name: PredCalcPrediction
// address: 0x106d88
// body: available
// range: 0x106d88-0x1071db inclusive
// range: 0x1071e0-0x107b47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10745c to 0x104880 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void PredCalcPrediction(double *param_1,long param_2,int param_3,int param_4,long param_5,
                       long param_6,long param_7,int param_8)

{
  int *__s;
  double *__s_00;
  void *__s_01;
  long lVar1;
  bool bVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  size_t sVar6;
  double *pdVar7;
  double *pdVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  double *pdVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  double *pdVar20;
  int *piVar21;
  double *pdVar22;
  undefined8 *puVar23;
  double *pdVar24;
  long lVar25;
  int iVar26;
  uint uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  int local_3c;
  
  lVar25 = (long)param_8 * 0x327d8;
  lVar1 = param_6 + lVar25;
  lVar12 = param_7 + (long)param_8 * 0x224;
  __s = (int *)(lVar1 + 0x2a238);
  if (*(int *)(lVar1 + 0x4230) == 0 || param_3 == 2) {
    uVar14 = -(lVar1 + 0x2a238U >> 2);
    uVar19 = (uint)uVar14 & 3;
    if ((uVar14 & 3) == 0) {
      uVar19 = 0x100;
      iVar26 = 0x400;
      iVar5 = 0x400;
      iVar15 = 0x400;
      uVar14 = 0;
      uVar27 = 0;
    }
    else {
      *(undefined4 *)(lVar1 + 0x2a238) = 1;
      uVar27 = uVar19;
      if (uVar19 == 1) {
        iVar15 = 0x3ff;
      }
      else {
        *(undefined4 *)(lVar1 + 0x2a23c) = 1;
        if (uVar19 == 3) {
          iVar15 = 0x3fd;
          *(undefined4 *)(lVar1 + 0x2a240) = 1;
        }
        else {
          iVar15 = 0x3fe;
          uVar27 = 2;
        }
      }
      iVar5 = 0x400 - uVar19;
      uVar14 = (ulong)uVar19;
      iVar26 = 0x3fc;
      uVar19 = 0xff;
    }
    lVar17 = 0;
    do {
      lVar11 = lVar17 * 0x10;
      lVar17 = lVar17 + 1;
      puVar13 = (undefined8 *)(lVar1 + (uVar14 + 0xa88e) * 4 + lVar11);
      puVar13[1] = 0x100000001;
      *puVar13 = 0x100000001;
    } while ((uint)lVar17 < uVar19);
    if (iVar5 != iVar26) {
      lVar17 = (long)(int)(iVar26 + uVar27);
      __s[lVar17] = 1;
      if ((iVar15 - iVar26 != 1) && (__s[lVar17 + 1] = 1, iVar15 - iVar26 != 2)) {
        __s[lVar17 + 2] = 1;
      }
    }
    *(undefined4 *)(lVar1 + 0x4230) = 1;
    if (param_3 == 2) {
      *(undefined4 *)(lVar1 + 0x2b244) = 0;
      if (*(int *)(lVar12 + 8) == 0) {
        return;
      }
      iVar5 = *(int *)(lVar1 + 0x2b238) + 1;
      if (0xf7 < iVar5) {
        iVar5 = 8;
      }
      *(int *)(lVar1 + 0x2b238) = iVar5;
      return;
    }
  }
  else {
    *(undefined4 *)(lVar1 + 0x4230) = 1;
  }
  pdVar24 = (double *)(lVar1 + 0x12238);
  pdVar16 = (double *)(lVar1 + 0x1e238);
  __s_00 = (double *)(lVar1 + 0x28238);
  lVar17 = 0;
  pdVar7 = pdVar24;
  pdVar8 = pdVar16;
  pdVar20 = (double *)(lVar1 + 0x6238);
  pdVar22 = (double *)(lVar1 + 0x26238);
  do {
    pdVar3 = (double *)((long)__s_00 + lVar17);
    pdVar4 = (double *)(param_2 + lVar17);
    lVar17 = lVar17 + 8;
    dVar28 = *pdVar4 + *pdVar3;
    pdVar20[0x400] = dVar28;
    dVar30 = pdVar7[0x800];
    dVar31 = dVar28 - dVar30 * *pdVar7;
    dVar29 = dVar28 * *pdVar7;
    pdVar20[0x800] = dVar31;
    dVar32 = pdVar7[0xc00];
    pdVar20[0xc00] = dVar31 - dVar32 * pdVar7[0x400];
    *pdVar20 = dVar29;
    *pdVar8 = (dVar28 * dVar28 + dVar30 * dVar30) * 0.5 + *pdVar8 * 0.90625;
    pdVar8[0x400] = (dVar31 * dVar31 + dVar32 * dVar32) * 0.5 + pdVar8[0x400] * 0.90625;
    pdVar8[0xc00] = dVar28 * dVar30 + pdVar8[0xc00] * 0.90625;
    *pdVar22 = dVar31 * dVar32 + *pdVar22 * 0.90625;
    pdVar7[0x800] = dVar28 * 0.953125;
    pdVar7[0xc00] = (dVar30 - dVar29) * 0.953125;
    pdVar7 = pdVar7 + 1;
    pdVar8 = pdVar8 + 1;
    pdVar20 = pdVar20 + 1;
    pdVar22 = pdVar22 + 1;
  } while (lVar17 != 0x2000);
  pdVar7 = (double *)(lVar1 + 0x4238);
  puVar18 = (undefined8 *)(lVar1 + 0xc238);
  puVar13 = (undefined8 *)(lVar1 + 0x1c238);
  puVar23 = (undefined8 *)(lVar1 + 0x24238);
  pdVar8 = (double *)(lVar1 + 0x14238);
  piVar21 = __s;
  do {
    iVar5 = *piVar21;
    piVar21 = piVar21 + 1;
    if (iVar5 != 0) {
      puVar18[0x800] = 0;
      pdVar8[0x400] = 0.0;
      puVar13[0xc00] = 0;
      *puVar13 = 0x3ff0000000000000;
      *pdVar7 = 0.0;
      puVar18[0xc00] = 0;
      pdVar7[0xc00] = 0.0;
      pdVar8[0x800] = 0.0;
      puVar13[0x400] = 0x3ff0000000000000;
      *puVar23 = 0;
      pdVar7[0x400] = 0.0;
      *pdVar8 = 0.0;
      *puVar18 = 0;
      pdVar8[0xc00] = 0.0;
      puVar13[0x800] = 0x3ff0000000000000;
      puVar23[0x400] = 0;
      pdVar7[0x800] = 0.0;
    }
    pdVar7 = pdVar7 + 1;
    puVar18 = puVar18 + 1;
    pdVar8 = pdVar8 + 1;
    puVar13 = puVar13 + 1;
    puVar23 = puVar23 + 1;
  } while (pdVar7 != (double *)(lVar1 + 0x6238));
  pdVar7 = pdVar24;
  do {
    dVar28 = 0.0;
    if (1e-10 < *pdVar16) {
      dVar28 = (pdVar16[0xc00] / *pdVar16) * 0.953125;
    }
    *pdVar7 = dVar28;
    dVar28 = 0.0;
    if (1e-10 < pdVar16[0x400]) {
      dVar28 = (pdVar16[0x1000] / pdVar16[0x400]) * 0.953125;
    }
    pdVar16 = pdVar16 + 1;
    pdVar7[0x400] = dVar28;
    pdVar7 = pdVar7 + 1;
  } while ((double *)(lVar1 + 0x20238) != pdVar16);
  pdVar7 = (double *)(param_6 + lVar25 + 0x18248);
  pdVar8 = (double *)(param_6 + lVar25 + 0x12238);
  pdVar16 = (double *)(lVar1 + 0x28248);
  if ((__s_00 < pdVar7 && pdVar8 <= pdVar16) && (pdVar7 <= __s_00 || pdVar16 != pdVar8)) {
    pdVar7 = __s_00;
    do {
      pdVar8 = pdVar24 + 1;
      *pdVar7 = 0.0;
      dVar28 = pdVar24[0x800] * *pdVar24 + 0.0;
      *pdVar7 = dVar28;
      *pdVar7 = dVar28 + pdVar24[0xc00] * pdVar24[0x400];
      pdVar7 = pdVar7 + 1;
      pdVar24 = pdVar8;
    } while ((double *)(lVar1 + 0x14238) != pdVar8);
  }
  else {
    bVar2 = ((uint)__s_00 >> 3 & 1) == 0;
    if (bVar2) {
      uVar19 = 0x200;
      iVar5 = 0x400;
      iVar15 = 0x400;
    }
    else {
      iVar5 = 0x3fe;
      uVar19 = 0x1ff;
      iVar15 = 0x3ff;
      *(double *)(lVar1 + 0x28238) =
           *(double *)(lVar1 + 0x16238) * *(double *)(lVar1 + 0x12238) + 0.0 +
           *(double *)(lVar1 + 0x18238) * *(double *)(lVar1 + 0x14238);
    }
    uVar14 = (ulong)!bVar2;
    lVar11 = (long)param_8 * 0x64fb;
    lVar17 = lVar1 + (uVar14 + 0x5047) * 8;
    lVar25 = 0;
    uVar27 = 0;
    do {
      ((undefined8 *)(lVar17 + lVar25))[1] = 0;
      *(undefined8 *)(lVar17 + lVar25) = 0;
      uVar27 = uVar27 + 1;
      pdVar24 = (double *)(param_6 + (lVar11 + 0x2447 + uVar14) * 8 + lVar25);
      pdVar7 = (double *)(param_6 + (lVar11 + 0x2c47 + uVar14) * 8 + lVar25);
      dVar29 = *pdVar24 * *pdVar7 + 0.0;
      dVar31 = pdVar24[1] * pdVar7[1] + 0.0;
      ((double *)(lVar17 + lVar25))[1] = dVar31;
      *(double *)(lVar17 + lVar25) = dVar29;
      pdVar24 = (double *)(param_6 + (lVar11 + 0x2847 + uVar14) * 8 + lVar25);
      dVar30 = *pdVar24;
      pdVar7 = (double *)(param_6 + (lVar11 + 0x3047 + uVar14) * 8 + lVar25);
      dVar28 = *pdVar7;
      ((double *)(lVar17 + lVar25))[1] = dVar31 + pdVar24[1] * pdVar7[1];
      *(double *)(lVar17 + lVar25) = dVar29 + dVar30 * dVar28;
      lVar25 = lVar25 + 0x10;
    } while (uVar27 < uVar19);
    if (iVar15 != iVar5) {
      lVar17 = (long)(int)(iVar5 + (uint)!bVar2);
      lVar25 = lVar1 + lVar17 * 8;
      __s_00[lVar17] = 0.0;
      dVar28 = *(double *)(lVar25 + 0x16238) * *(double *)(lVar25 + 0x12238) + 0.0;
      __s_00[lVar17] = dVar28;
      __s_00[lVar17] = dVar28 + *(double *)(lVar25 + 0x18238) * *(double *)(lVar25 + 0x14238);
    }
  }
  __s_01 = (void *)(lVar1 + 0x2b248);
  uVar19 = (uint)param_1;
  if (((*(int *)(lVar12 + 0x14) == 0) || (*(int *)(lVar12 + 8) != 0)) ||
     (local_3c = *(int *)(lVar12 + 0xc), *(int *)(param_7 + (long)local_3c * 0x224 + 0x10) == 0)) {
    pdVar24 = (double *)(param_6 + 0x2b5d8);
    pdVar7 = param_1 + 2;
    if (__s_00 < (double *)(param_6 + 0x2d5e8) && pdVar24 < pdVar16 ||
        pdVar24 < pdVar7 && param_1 < (double *)(param_6 + 0x2d5e8)) {
      lVar25 = 0;
      do {
        lVar17 = lVar25 + 0x2d5d8;
        *(double *)((long)pdVar24 + lVar25) =
             *(double *)((long)param_1 + lVar25) * *(double *)((long)param_1 + lVar25);
        pdVar8 = (double *)((long)param_1 + lVar25);
        pdVar20 = (double *)((long)__s_00 + lVar25);
        lVar25 = lVar25 + 8;
        dVar28 = *pdVar8 - *pdVar20;
        *(double *)(param_6 + lVar17) = dVar28 * dVar28;
      } while (lVar25 != 0x2000);
    }
    else {
      bVar2 = (uVar19 >> 3 & 1) == 0;
      if (bVar2) {
        uVar27 = 0x200;
        iVar5 = 0x400;
        iVar15 = 0x400;
      }
      else {
        iVar5 = 0x3fe;
        uVar27 = 0x1ff;
        iVar15 = 0x3ff;
        *(double *)(param_6 + 0x2b5d8) = *param_1 * *param_1;
        dVar28 = *param_1 - *(double *)(lVar1 + 0x28238);
        *(double *)(param_6 + 0x2d5d8) = dVar28 * dVar28;
      }
      lVar17 = (ulong)!bVar2 * 8;
      uVar10 = 0;
      lVar25 = 0;
      do {
        pdVar8 = (double *)((long)param_1 + lVar25 + lVar17);
        dVar29 = pdVar8[1];
        dVar28 = *pdVar8;
        uVar10 = uVar10 + 1;
        pdVar8 = (double *)(param_6 + lVar17 + 0x2b5d8 + lVar25);
        pdVar8[1] = dVar29 * dVar29;
        *pdVar8 = dVar28 * dVar28;
        pdVar8 = (double *)(lVar1 + lVar17 + 0x28238 + lVar25);
        pdVar20 = (double *)((long)param_1 + lVar25 + lVar17);
        dVar28 = *pdVar20 - *pdVar8;
        dVar29 = pdVar20[1] - pdVar8[1];
        pdVar8 = (double *)(param_6 + lVar17 + 0x2d5d8 + lVar25);
        pdVar8[1] = dVar29 * dVar29;
        *pdVar8 = dVar28 * dVar28;
        lVar25 = lVar25 + 0x10;
      } while (uVar10 < uVar27);
      if (iVar5 != iVar15) {
        lVar25 = (long)(int)(iVar5 + (uint)!bVar2);
        pdVar24[lVar25] = param_1[lVar25] * param_1[lVar25];
        *(double *)(param_6 + lVar25 * 8 + 0x2d5d8) =
             (param_1[lVar25] - __s_00[lVar25]) * (param_1[lVar25] - __s_00[lVar25]);
      }
    }
    lVar25 = param_6 + 0x2b450;
    if (param_4 < 1) {
      uVar27 = 3;
LAB_00107618:
      sVar6 = ((ulong)(0x3ff - uVar27) + 1) * 8;
      if (0x3ff < (int)uVar27) {
        sVar6 = 8;
      }
      memset((void *)(lVar1 + (long)(int)uVar27 * 8 + 0x28238),0,sVar6);
      if (0x30 < param_4) goto LAB_0010769c;
LAB_00107660:
      memset((void *)(lVar1 + (long)param_4 * 4 + 0x2b248),0,((ulong)(0x30 - param_4) + 1) * 4);
      if (0 < param_4) goto LAB_0010769c;
LAB_00107974:
      *(undefined4 *)(lVar1 + 0x2b244) = 0;
      memset(__s_00,0,0x2000);
      if (pdVar7 <= __s_00 || pdVar16 <= param_1) goto LAB_001076fc;
LAB_001079a4:
      lVar25 = 0;
      do {
        *(double *)((long)param_1 + lVar25) =
             *(double *)((long)param_1 + lVar25) - *(double *)((long)__s_00 + lVar25);
        lVar25 = lVar25 + 8;
      } while (lVar25 != 0x2000);
    }
    else {
      lVar17 = 0;
      uVar10 = 0;
      do {
        uVar27 = uVar10;
        *(undefined4 *)((long)__s_01 + lVar17 * 4) = 1;
        uVar10 = uVar27 + *(int *)(param_5 + lVar17 * 4);
        if ((int)uVar27 < (int)uVar10) {
          dVar28 = 0.0;
          lVar11 = (long)(int)uVar27;
          do {
            pdVar8 = pdVar24 + lVar11;
            lVar11 = lVar11 + 1;
            dVar28 = dVar28 + *pdVar8;
          } while ((int)lVar11 < (int)uVar10);
          if (dVar28 == 0.0) goto LAB_001077a0;
          if (*(double *)(lVar25 + lVar17 * 8) <= 0.0) goto LAB_001077a4;
          uVar27 = uVar10;
        }
        else {
LAB_001077a0:
          *(undefined8 *)(lVar25 + lVar17 * 8) = 0;
LAB_001077a4:
          *(undefined4 *)((long)__s_01 + lVar17 * 4) = 0;
          uVar10 = uVar27 + *(int *)(param_5 + lVar17 * 4);
          if ((int)uVar27 < (int)uVar10) {
            memset((void *)(lVar1 + ((long)(int)uVar27 + 0x5047) * 8),0,
                   ((ulong)(~uVar27 + uVar10) + 1) * 8);
            uVar27 = uVar10;
          }
        }
        lVar17 = lVar17 + 1;
      } while (lVar17 != (ulong)(param_4 - 1) + 1);
      if ((int)uVar27 < 0x400) goto LAB_00107618;
      if (param_4 < 0x31) goto LAB_00107660;
LAB_0010769c:
      dVar28 = 0.0;
      lVar17 = 0;
      do {
        dVar29 = *(double *)(lVar25 + lVar17 * 8);
        if (0.0 < dVar29) {
          dVar28 = dVar28 + (double)*(int *)(param_5 + lVar17 * 4) * (dVar29 / 6.0);
        }
        lVar17 = lVar17 + 1;
      } while ((int)lVar17 < param_4);
      *(undefined4 *)(lVar1 + 0x2b244) = 1;
      if (dVar28 < 50.0) goto LAB_00107974;
      if (__s_00 < pdVar7 && param_1 < pdVar16) goto LAB_001079a4;
LAB_001076fc:
      bVar2 = (uVar19 >> 3 & 1) == 0;
      if (bVar2) {
        iVar15 = 0x400;
        iVar5 = 0x400;
        uVar19 = 0x200;
      }
      else {
        iVar15 = 0x3ff;
        uVar19 = 0x1ff;
        iVar5 = 0x3fe;
        *param_1 = *param_1 - *(double *)(lVar1 + 0x28238);
      }
      lVar17 = (ulong)!bVar2 * 8;
      lVar25 = 0;
      uVar27 = 0;
      do {
        pdVar24 = (double *)(lVar1 + lVar17 + 0x28238 + lVar25);
        dVar29 = *pdVar24;
        uVar27 = uVar27 + 1;
        pdVar16 = (double *)((long)param_1 + lVar25 + lVar17);
        dVar28 = *pdVar16;
        pdVar7 = (double *)((long)param_1 + lVar25 + lVar17);
        pdVar7[1] = pdVar16[1] - pdVar24[1];
        *pdVar7 = dVar28 - dVar29;
        lVar25 = lVar25 + 0x10;
      } while (uVar27 < uVar19);
      iVar26 = iVar5 + (uint)!bVar2;
      if (iVar5 != iVar15) goto LAB_00107370;
    }
  }
  else {
    uVar27 = 3;
    CopyPredInfo(lVar1,param_6 + (long)local_3c * 0x327d8);
    if (param_4 < 1) {
LAB_00107254:
      sVar6 = ((ulong)(0x3ff - uVar27) + 1) * 8;
      if (0x3ff < (int)uVar27) {
        sVar6 = 8;
      }
      memset((void *)(lVar1 + (long)(int)uVar27 * 8 + 0x28238),0,sVar6);
    }
    else {
      lVar25 = (ulong)(param_4 - 1) + 1;
      lVar17 = 0;
      uVar10 = 0;
      uVar27 = 3;
      do {
        while( true ) {
          if (*(int *)((long)__s_01 + lVar17 * 4) == 0) break;
          uVar9 = uVar10 + *(int *)(param_5 + lVar17 * 4);
LAB_001071e8:
          lVar17 = lVar17 + 1;
          uVar10 = uVar9;
          if (lVar25 == lVar17) goto LAB_0010724c;
        }
        uVar9 = uVar10 + *(int *)(param_5 + lVar17 * 4);
        if ((int)uVar9 <= (int)uVar10) {
          uVar27 = uVar10;
          goto LAB_001071e8;
        }
        lVar17 = lVar17 + 1;
        memset((void *)(lVar1 + ((long)(int)uVar10 + 0x5047) * 8),0,
               ((ulong)(~uVar10 + uVar9) + 1) * 8);
        uVar10 = uVar9;
        uVar27 = uVar9;
      } while (lVar25 != lVar17);
LAB_0010724c:
      if ((int)uVar27 < 0x400) goto LAB_00107254;
    }
    if (param_4 < 0x31) {
      memset((void *)(lVar1 + (long)param_4 * 4 + 0x2b248),0,((ulong)(0x30 - param_4) + 1) * 4);
    }
    if (*(int *)(lVar1 + 0x2b244) == 0) {
      memset(__s_00,0,0x2000);
    }
    lVar25 = 0;
    if (__s_00 < param_1 + 2 && param_1 < pdVar16) {
      do {
        *(double *)((long)param_1 + lVar25) =
             *(double *)((long)param_1 + lVar25) - *(double *)((long)__s_00 + lVar25);
        lVar17 = lVar25 + 8;
        if (lVar17 == 0x2000) break;
        *(double *)((long)param_1 + lVar17) =
             *(double *)((long)param_1 + lVar17) - *(double *)((long)__s_00 + lVar17);
        lVar25 = lVar25 + 0x10;
      } while (lVar25 != 0x2000);
    }
    else {
      bVar2 = (uVar19 >> 3 & 1) == 0;
      if (bVar2) {
        uVar19 = 0x200;
        iVar15 = 0x400;
        iVar5 = 0x400;
      }
      else {
        uVar19 = 0x1ff;
        iVar15 = 0x3ff;
        iVar5 = 0x3fe;
        *param_1 = *param_1 - *(double *)(lVar1 + 0x28238);
      }
      lVar17 = (ulong)!bVar2 * 8;
      lVar25 = 0;
      uVar27 = 0;
      do {
        pdVar24 = (double *)(lVar1 + lVar17 + 0x28238 + lVar25);
        dVar29 = *pdVar24;
        uVar27 = uVar27 + 1;
        pdVar16 = (double *)((long)param_1 + lVar25 + lVar17);
        dVar28 = *pdVar16;
        pdVar7 = (double *)((long)param_1 + lVar25 + lVar17);
        pdVar7[1] = pdVar16[1] - pdVar24[1];
        *pdVar7 = dVar28 - dVar29;
        lVar25 = lVar25 + 0x10;
      } while (uVar27 < uVar19);
      iVar26 = iVar5 + (uint)!bVar2;
      if (iVar15 != iVar5) {
LAB_00107370:
        param_1[iVar26] = param_1[iVar26] - __s_00[iVar26];
      }
    }
  }
  if ((*(int *)(lVar12 + 0x14) == 0) || (*(int *)(lVar12 + 8) != 0)) {
    iVar5 = *(int *)(lVar1 + 0x2b238);
    uVar19 = iVar5 + 1;
    *(uint *)(lVar1 + 0x2b238) = uVar19;
    memset(__s,0,0x1000);
    if ((int)uVar19 < 0xf8) {
      if ((uVar19 & 7) != 0) goto LAB_0010777c;
      uVar27 = iVar5 + 8;
      if (-1 < (int)uVar19) {
        uVar27 = uVar19;
      }
      *(int *)(lVar1 + 0x2b448) = (int)uVar27 >> 3;
      iVar5 = ((int)uVar27 >> 3) + -1;
    }
    else {
      *(undefined4 *)(lVar1 + 0x2b448) = 1;
      iVar5 = 0;
      *(undefined4 *)(lVar1 + 0x2b238) = 8;
    }
    lVar12 = (long)iVar5;
    do {
      __s[lVar12] = 1;
      lVar12 = lVar12 + 0x1e;
    } while ((int)lVar12 < 0x400);
  }
  else {
    memset(__s,0,0x1000);
    uVar19 = *(uint *)(param_6 + (long)local_3c * 0x327d8 + 0x2b238);
    if ((uVar19 & 7) != 0) {
LAB_0010777c:
      *(undefined4 *)(lVar1 + 0x2b448) = 0xffffffff;
      return;
    }
    uVar27 = uVar19 + 7;
    if (-1 < (int)uVar19) {
      uVar27 = uVar19;
    }
    iVar5 = (int)uVar27 >> 3;
    *(int *)(lVar1 + 0x2b448) = iVar5;
    if (0x3ff < iVar5 + -1) goto LAB_00107410;
    lVar12 = (long)(iVar5 + -1);
    do {
      __s[lVar12] = 1;
      lVar12 = lVar12 + 0x1e;
    } while ((int)lVar12 < 0x400);
  }
  iVar5 = *(int *)(lVar1 + 0x2b448);
LAB_00107410:
  if (((iVar5 == -1) || (*(int *)(lVar1 + 0x2b244) != 0)) ||
     (*(undefined4 *)(lVar1 + 0x2b244) = 1, param_4 < 1)) {
    return;
  }
  memset(__s_01,0,((ulong)(param_4 - 1) + 1) * 4);
  return;
}

