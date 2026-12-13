// 功能：功能未能确认；可见对 QBitArray::testBit、pow 的调用。
// rea decompile_all
// name: FUN_00382018
// address: 0x382018
// body: available
// range: 0x382018-0x382713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00382018(double param_1,QBitArray *param_2,int param_3,int param_4,long param_5,
                 double *param_6,long param_7,double *param_8,long param_9,char param_10)

{
  QBitArray *pQVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  double *pdVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double local_1048 [2];
  double local_1038;
  undefined1 auStack_1020 [8];
  long local_1018;
  undefined1 auStack_810 [8];
  long local_808;
  
  iVar3 = param_4 - param_3;
  if (param_1 <= *param_8) {
    param_1 = *param_8;
  }
  iVar12 = 0;
  FUN_00326da4(auStack_1020,iVar3);
  FUN_00326da4(auStack_810,iVar3);
  for (lVar11 = 0; (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
    iVar2 = *(int *)(*(long *)(param_2 + 0x18) + (param_3 + lVar11) * 4 +
                    *(long *)(*(long *)(param_2 + 0x18) + 0x10));
    if (0 < iVar2) {
      iVar12 = iVar12 + iVar2;
    }
  }
  if (param_8[1] <= param_1) {
    dVar24 = param_8[2];
    if (param_1 <= dVar24) {
      FUN_00381ec0(param_2,param_3,param_4,1,param_5,param_6);
      dVar22 = param_8[1];
    }
    else {
      FUN_00381ec0(param_2,param_3,param_4,2,param_5,param_6);
      dVar22 = param_8[2];
    }
    dVar22 = param_1 - dVar22;
    if (dVar22 <= 0.0) goto LAB_00382568;
    dVar23 = 0.0;
    for (lVar11 = 0; (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
      dVar23 = dVar23 + param_6[lVar11];
    }
    dVar14 = 0.0;
    lVar11 = 0;
    bVar6 = false;
    while( true ) {
      if (iVar3 <= (int)lVar11) break;
      iVar2 = param_3 + (int)lVar11;
      cVar7 = QBitArray::testBit(param_2,iVar2);
      lVar10 = lVar11 * 8;
      if (cVar7 == '\0') {
        lVar13 = FUN_003853b8(param_2 + 8,iVar2);
        dVar15 = *(double *)(lVar13 + 0x10);
        if (param_1 <= dVar24) {
          dVar21 = *(double *)(lVar13 + 8);
          dVar20 = dVar15 - dVar21;
        }
        else {
          FUN_003853d0(local_1048,(QBitArray *)(param_9 + 0x20),iVar2);
          dVar20 = local_1038 - dVar15;
          dVar21 = dVar15;
        }
        if (dVar20 == 0.0) {
          *(double *)(local_1018 + lVar10) = param_6[lVar11];
          goto LAB_003822a8;
        }
        piVar9 = (int *)FUN_0027ad30(param_2 + 0x18,iVar2);
        iVar2 = *piVar9;
        if (iVar12 == 0) {
          if ((param_2[0x28] == (QBitArray)0x0) && (dVar15 = param_6[lVar11], dVar15 != 0.0)) {
            if (-1 < iVar2) {
              dVar15 = 0.0;
            }
          }
          else {
            dVar15 = 0.0;
            if (iVar2 < 0) {
              dVar15 = 1.0;
            }
          }
LAB_00382354:
          *(double *)(local_808 + lVar10) = dVar15;
        }
        else {
          if (iVar12 == iVar2) {
LAB_00382394:
            dVar15 = 1.0;
            goto LAB_00382354;
          }
          if (iVar2 < 1) {
            *(undefined8 *)(local_808 + lVar10) = 0;
          }
          else {
            dVar18 = (double)iVar2;
            dVar15 = (double)iVar12 * dVar21;
            dVar16 = (dVar18 * dVar23 - dVar15) / (double)(iVar12 - iVar2);
            if (dVar16 < 0.0) {
              dVar15 = dVar15 / dVar18;
              dVar16 = dVar21;
            }
            else {
              dVar15 = dVar23 + dVar16;
              dVar16 = dVar21 + dVar16;
            }
            dVar15 = dVar15 * 3.0 * 0.5;
            dVar19 = dVar15 - dVar23;
            if (dVar19 == 0.0) goto LAB_00382394;
            dVar17 = dVar22;
            if (dVar19 <= dVar22) {
              dVar17 = dVar19;
            }
            *(double *)(local_808 + lVar10) =
                 ((((dVar16 * 3.0 * 0.5 - dVar21) * dVar22) / dVar19) * (dVar19 - dVar17) +
                 ((dVar18 * dVar15) / (double)iVar12 - dVar21) * dVar17) / dVar19;
          }
        }
        if (dVar20 < dVar22) {
          bVar6 = true;
        }
        dVar14 = dVar14 + *(double *)(local_808 + lVar10);
        *(undefined8 *)(local_1018 + lVar10) = 0xbff0000000000000;
      }
      else {
        *(undefined8 *)(local_1018 + lVar10) = 0;
LAB_003822a8:
        *(undefined8 *)(local_808 + lVar10) = 0;
      }
      lVar11 = lVar11 + 1;
    }
    pQVar1 = (QBitArray *)(param_9 + 0x20);
    if (param_1 <= dVar24) {
      pQVar1 = param_2 + 8;
    }
LAB_00382450:
    bVar4 = bVar6;
    if (bVar4) {
      bVar5 = false;
      for (lVar11 = 0; bVar6 = bVar5, (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
        lVar10 = lVar11 * 8;
        if (*(double *)(local_1018 + lVar10) < 0.0) {
          FUN_003853d0(local_1048,pQVar1,param_3 + (int)lVar11);
          dVar24 = local_1038;
          if ((param_10 != '\0') && (dVar24 = (double)(long)local_1038, dVar24 <= local_1048[0])) {
            dVar24 = local_1048[0];
          }
          if (dVar24 <= (dVar22 * *(double *)(local_808 + lVar10)) / dVar14 + param_6[lVar11]) {
            *(double *)(local_1018 + lVar10) = dVar24;
            dVar22 = dVar22 - (dVar24 - param_6[lVar11]);
            dVar14 = dVar14 - *(double *)(local_808 + lVar10);
            bVar6 = false;
            bVar5 = bVar4;
            if (dVar22 <= 0.0) break;
          }
        }
      }
      goto LAB_00382450;
    }
    for (lVar11 = 0; (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
      lVar10 = lVar11 * 8;
      if (*(double *)(local_1018 + lVar10) < 0.0) {
        if (dVar14 == 0.0) {
          dVar24 = 0.0;
        }
        else {
          dVar24 = (dVar22 * *(double *)(local_808 + lVar10)) / dVar14;
        }
        *(double *)(local_1018 + lVar10) = param_6[lVar11] + dVar24;
      }
    }
  }
  else {
    FUN_00381ec0(param_2,param_3,param_4,0,param_5,param_6);
    dVar24 = param_1 - *param_8;
    if (dVar24 <= 0.0) goto LAB_00382568;
    dVar23 = 0.0;
    dVar22 = param_8[1] - *param_8;
    for (lVar11 = 0; (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
      iVar12 = param_3 + (int)lVar11;
      lVar13 = lVar11 * 8;
      cVar7 = QBitArray::testBit(param_2,iVar12);
      lVar10 = local_808;
      if (cVar7 == '\0') {
        pdVar8 = (double *)FUN_003853b8(param_2 + 8,iVar12);
        dVar14 = *pdVar8;
        dVar21 = pdVar8[1];
        dVar15 = pow(dVar24 / dVar22,(dVar21 - dVar14) / dVar22);
        *(double *)(lVar10 + lVar13) = (dVar21 - dVar14) * dVar15;
        dVar23 = dVar23 + *(double *)(local_808 + lVar13);
      }
      else {
        *(undefined8 *)(local_808 + lVar13) = 0;
      }
    }
    for (lVar11 = 0; (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
      *(double *)(local_1018 + lVar11 * 8) =
           (dVar24 * *(double *)(local_808 + lVar11 * 8)) / dVar23 + param_6[lVar11];
    }
  }
  dVar24 = 0.0;
  for (lVar11 = 0; (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
    dVar22 = *(double *)(local_1018 + lVar11 * 8) - param_6[lVar11];
    dVar23 = *(double *)(param_5 + lVar11 * 8) + dVar24;
    dVar24 = dVar24 + dVar22;
    *(double *)(param_5 + lVar11 * 8) = dVar23;
    param_6[lVar11] = param_6[lVar11] + dVar22;
  }
LAB_00382568:
  if (param_10 != '\0') {
    pdVar8 = param_6;
    for (lVar11 = 0; (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
      dVar22 = *(double *)(param_5 + lVar11 * 8);
      dVar24 = (double)(long)(dVar22 + 0.5);
      *(double *)(param_5 + lVar11 * 8) = dVar24;
      dVar24 = dVar24 - dVar22;
      *pdVar8 = *pdVar8 - dVar24;
      if ((int)lVar11 != 0) {
        pdVar8[-1] = pdVar8[-1] + dVar24;
      }
      pdVar8 = pdVar8 + 1;
    }
    param_6[(long)iVar3 + -1] = param_1 - *(double *)(param_5 + (long)iVar3 * 8 + -8);
    for (lVar11 = 0; (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
      pdVar8 = (double *)FUN_003853b8(param_2 + 8,param_3 + (int)lVar11);
      dVar24 = (double)(long)(param_6[lVar11] + 0.5);
      if ((double)(long)(param_6[lVar11] + 0.5) <= *pdVar8) {
        dVar24 = *pdVar8;
      }
      param_6[lVar11] = dVar24;
    }
  }
  if (param_7 != 0) {
    for (lVar11 = 0; (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
      iVar12 = param_3 + (int)lVar11;
      cVar7 = QBitArray::testBit(param_2,iVar12);
      if (cVar7 == '\0') {
        lVar10 = FUN_003853b8(param_2 + 8,iVar12);
        dVar24 = *(double *)(lVar10 + 0x18);
        if (dVar24 < 0.0) {
          dVar24 = -1.0;
        }
        else {
          dVar24 = dVar24 + (param_6[lVar11] - (dVar24 + *(double *)(lVar10 + 0x20))) * 0.5;
        }
        *(double *)(param_7 + lVar11 * 8) = dVar24;
      }
    }
  }
  FUN_0038539c(auStack_810);
  FUN_0038539c(auStack_1020);
  return;
}

