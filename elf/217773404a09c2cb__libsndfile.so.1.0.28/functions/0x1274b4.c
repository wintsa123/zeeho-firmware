// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001274b4
// address: 0x1274b4
// body: available
// range: 0x1274b4-0x127be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1274e0 to 0x1049d0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001274b4(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
                 uint param_7)

{
  uint uVar1;
  short sVar4;
  short sVar3;
  short sVar2;
  short sVar8;
  short sVar7;
  short sVar6;
  short sVar5;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort uVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  
  iVar21 = *param_1;
  *param_2 = iVar21;
  if (param_5 == 0) {
    if (param_3 < 2 || param_1 == param_2) {
      return;
    }
    memcpy(param_2 + 1,param_1 + 1,
           -(ulong)(param_3 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(param_3 - 1U) << 2);
    return;
  }
  uVar9 = 0x20 - param_6;
  if (param_5 == 0x1f) {
    lVar28 = 0;
    while (lVar28 = lVar28 + 1, (int)lVar28 < param_3) {
      iVar21 = (iVar21 + param_1[lVar28] << (ulong)(uVar9 & 0x1f)) >> (uVar9 & 0x1f);
      param_2[lVar28] = iVar21;
    }
    return;
  }
  lVar28 = 0;
  while (lVar24 = lVar28 + 1, (int)lVar24 <= param_5) {
    param_2[lVar24] = (param_2[lVar28] + param_1[lVar24] << (ulong)(uVar9 & 0x1f)) >> (uVar9 & 0x1f)
    ;
    lVar28 = lVar24;
  }
  iVar21 = 1 << (ulong)(param_7 - 1 & 0x1f);
  if (param_5 == 4) {
    iVar27 = (int)*param_4;
    iVar26 = (int)param_4[1];
    lVar28 = 5;
    iVar25 = (int)param_4[2];
    iVar23 = (int)param_4[3];
    while( true ) {
      sVar2 = (short)iVar26;
      sVar3 = (short)iVar25;
      sVar4 = (short)iVar23;
      if (param_3 <= (int)lVar28) break;
      iVar32 = *param_2;
      iVar30 = iVar32 - param_2[1];
      iVar29 = param_1[lVar28];
      iVar31 = iVar32 - param_2[3];
      iVar10 = iVar32 - param_2[4];
      iVar11 = iVar32 - param_2[2];
      uVar1 = iVar29 >> 0x1f | (uint)-iVar29 >> 0x1f;
      param_2[5] = (((((iVar21 - iVar27 * iVar10) - iVar26 * iVar31) - iVar25 * iVar11) -
                     iVar23 * iVar30 >> (param_7 & 0x1f)) + iVar32 + iVar29 << (ulong)(uVar9 & 0x1f)
                   ) >> (uVar9 & 0x1f);
      uVar20 = (ushort)(iVar10 >> 0x1f);
      if ((int)uVar1 < 1) {
        if (uVar1 != 0) {
          uVar1 = iVar30 >> 0x1f | (uint)-iVar30 >> 0x1f;
          iVar23 = (int)(short)(sVar4 + (short)uVar1);
          iVar29 = iVar29 - ((int)(iVar30 * -uVar1) >> (param_7 & 0x1f));
          if (iVar29 < 0) {
            uVar1 = iVar11 >> 0x1f | (uint)-iVar11 >> 0x1f;
            iVar25 = (int)(short)(sVar3 + (short)uVar1);
            iVar29 = iVar29 + ((int)(iVar11 * -uVar1) >> (param_7 & 0x1f)) * -2;
            if ((iVar29 < 0) &&
               (uVar1 = iVar31 >> 0x1f | (uint)-iVar31 >> 0x1f,
               iVar26 = (int)(short)(sVar2 + (short)uVar1),
               ((int)(iVar31 * -uVar1) >> (param_7 & 0x1f)) * -3 + iVar29 < 0)) {
              uVar20 = uVar20 | (ushort)((uint)-iVar10 >> 0x1f);
              goto LAB_001276b4;
            }
          }
        }
      }
      else {
        uVar1 = iVar30 >> 0x1f | (uint)-iVar30 >> 0x1f;
        iVar23 = (int)(short)(sVar4 - (short)uVar1);
        iVar29 = iVar29 - ((int)(uVar1 * iVar30) >> (param_7 & 0x1f));
        if (0 < iVar29) {
          uVar1 = iVar11 >> 0x1f | (uint)-iVar11 >> 0x1f;
          iVar25 = (int)(short)(sVar3 - (short)uVar1);
          iVar29 = iVar29 + ((int)(iVar11 * uVar1) >> (param_7 & 0x1f)) * -2;
          if ((0 < iVar29) &&
             (uVar1 = iVar31 >> 0x1f | (uint)-iVar31 >> 0x1f,
             iVar26 = (int)(short)(sVar2 - (short)uVar1),
             0 < ((int)(iVar31 * uVar1) >> (param_7 & 0x1f)) * -3 + iVar29)) {
            uVar20 = -(uVar20 | (ushort)((uint)-iVar10 >> 0x1f));
LAB_001276b4:
            iVar27 = (int)(short)((short)iVar27 + uVar20);
          }
        }
      }
      lVar28 = lVar28 + 1;
      param_2 = param_2 + 1;
    }
    *param_4 = (short)iVar27;
    param_4[1] = sVar2;
    param_4[2] = sVar3;
    param_4[3] = sVar4;
  }
  else if (param_5 == 8) {
    iVar31 = (int)*param_4;
    iVar30 = (int)param_4[1];
    lVar28 = 9;
    iVar29 = (int)param_4[2];
    iVar32 = (int)param_4[3];
    iVar27 = (int)param_4[4];
    iVar26 = (int)param_4[5];
    iVar25 = (int)param_4[6];
    iVar23 = (int)param_4[7];
    while( true ) {
      sVar2 = (short)iVar30;
      sVar3 = (short)iVar29;
      sVar4 = (short)iVar32;
      sVar5 = (short)iVar27;
      sVar6 = (short)iVar26;
      sVar7 = (short)iVar25;
      sVar8 = (short)iVar23;
      if (param_3 <= (int)lVar28) break;
      iVar11 = *param_2;
      iVar12 = iVar11 - param_2[1];
      iVar10 = param_1[lVar28];
      iVar13 = iVar11 - param_2[7];
      iVar14 = iVar11 - param_2[8];
      iVar15 = iVar11 - param_2[6];
      uVar1 = iVar10 >> 0x1f | (uint)-iVar10 >> 0x1f;
      iVar16 = iVar11 - param_2[5];
      iVar17 = iVar11 - param_2[4];
      iVar18 = iVar11 - param_2[3];
      iVar19 = iVar11 - param_2[2];
      param_2[9] = (((((((((iVar21 - iVar31 * iVar14) - iVar30 * iVar13) - iVar29 * iVar15) -
                        iVar32 * iVar16) - iVar27 * iVar17) - iVar26 * iVar18) - iVar25 * iVar19) -
                     iVar23 * iVar12 >> (param_7 & 0x1f)) + iVar11 + iVar10 << (ulong)(uVar9 & 0x1f)
                   ) >> (uVar9 & 0x1f);
      uVar20 = (ushort)(iVar14 >> 0x1f);
      if ((int)uVar1 < 1) {
        if (uVar1 != 0) {
          uVar1 = iVar12 >> 0x1f | (uint)-iVar12 >> 0x1f;
          iVar23 = (int)(short)(sVar8 + (short)uVar1);
          iVar10 = iVar10 - ((int)(iVar12 * -uVar1) >> (param_7 & 0x1f));
          if (iVar10 < 0) {
            uVar1 = iVar19 >> 0x1f | (uint)-iVar19 >> 0x1f;
            iVar25 = (int)(short)(sVar7 + (short)uVar1);
            iVar10 = iVar10 + ((int)(iVar19 * -uVar1) >> (param_7 & 0x1f)) * -2;
            if (iVar10 < 0) {
              uVar1 = iVar18 >> 0x1f | (uint)-iVar18 >> 0x1f;
              iVar26 = (int)(short)(sVar6 + (short)uVar1);
              iVar10 = ((int)(iVar18 * -uVar1) >> (param_7 & 0x1f)) * -3 + iVar10;
              if (iVar10 < 0) {
                uVar1 = iVar17 >> 0x1f | (uint)-iVar17 >> 0x1f;
                iVar27 = (int)(short)(sVar5 + (short)uVar1);
                iVar10 = iVar10 + ((int)(iVar17 * -uVar1) >> (param_7 & 0x1f)) * -4;
                if (iVar10 < 0) {
                  uVar1 = iVar16 >> 0x1f | (uint)-iVar16 >> 0x1f;
                  iVar32 = (int)(short)(sVar4 + (short)uVar1);
                  iVar10 = iVar10 + ((int)(iVar16 * -uVar1) >> (param_7 & 0x1f)) * -5;
                  if (iVar10 < 0) {
                    uVar1 = iVar15 >> 0x1f | (uint)-iVar15 >> 0x1f;
                    iVar29 = (int)(short)(sVar3 + (short)uVar1);
                    iVar10 = iVar10 + ((int)(iVar15 * -uVar1) >> (param_7 & 0x1f)) * -6;
                    if ((iVar10 < 0) &&
                       (uVar1 = iVar13 >> 0x1f | (uint)-iVar13 >> 0x1f,
                       iVar30 = (int)(short)(sVar2 + (short)uVar1),
                       ((int)(iVar13 * -uVar1) >> (param_7 & 0x1f)) * -7 + iVar10 < 0)) {
                      uVar20 = uVar20 | (ushort)((uint)-iVar14 >> 0x1f);
                      goto LAB_00127a30;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar1 = iVar12 >> 0x1f | (uint)-iVar12 >> 0x1f;
        iVar23 = (int)(short)(sVar8 - (short)uVar1);
        iVar10 = iVar10 - ((int)(iVar12 * uVar1) >> (param_7 & 0x1f));
        if (0 < iVar10) {
          uVar1 = iVar19 >> 0x1f | (uint)-iVar19 >> 0x1f;
          iVar25 = (int)(short)(sVar7 - (short)uVar1);
          iVar10 = iVar10 + ((int)(iVar19 * uVar1) >> (param_7 & 0x1f)) * -2;
          if (0 < iVar10) {
            uVar1 = iVar18 >> 0x1f | (uint)-iVar18 >> 0x1f;
            iVar26 = (int)(short)(sVar6 - (short)uVar1);
            iVar10 = ((int)(iVar18 * uVar1) >> (param_7 & 0x1f)) * -3 + iVar10;
            if (0 < iVar10) {
              uVar1 = iVar17 >> 0x1f | (uint)-iVar17 >> 0x1f;
              iVar27 = (int)(short)(sVar5 - (short)uVar1);
              iVar10 = iVar10 + ((int)(iVar17 * uVar1) >> (param_7 & 0x1f)) * -4;
              if (0 < iVar10) {
                uVar1 = iVar16 >> 0x1f | (uint)-iVar16 >> 0x1f;
                iVar32 = (int)(short)(sVar4 - (short)uVar1);
                iVar10 = iVar10 + ((int)(iVar16 * uVar1) >> (param_7 & 0x1f)) * -5;
                if (0 < iVar10) {
                  uVar1 = iVar15 >> 0x1f | (uint)-iVar15 >> 0x1f;
                  iVar29 = (int)(short)(sVar3 - (short)uVar1);
                  iVar10 = iVar10 + ((int)(iVar15 * uVar1) >> (param_7 & 0x1f)) * -6;
                  if ((0 < iVar10) &&
                     (uVar1 = iVar13 >> 0x1f | (uint)-iVar13 >> 0x1f,
                     iVar30 = (int)(short)(sVar2 - (short)uVar1),
                     0 < ((int)(iVar13 * uVar1) >> (param_7 & 0x1f)) * -7 + iVar10)) {
                    uVar20 = -(uVar20 | (ushort)((uint)-iVar14 >> 0x1f));
LAB_00127a30:
                    iVar31 = (int)(short)((short)iVar31 + uVar20);
                  }
                }
              }
            }
          }
        }
      }
      lVar28 = lVar28 + 1;
      param_2 = param_2 + 1;
    }
    *param_4 = (short)iVar31;
    param_4[1] = sVar2;
    param_4[2] = sVar3;
    param_4[3] = sVar4;
    param_4[4] = sVar5;
    param_4[5] = sVar6;
    param_4[6] = sVar7;
    param_4[7] = sVar8;
  }
  else {
    iVar23 = param_5 + 1;
    piVar22 = param_2 + (long)iVar23 + -1;
    for (lVar28 = (long)iVar23; (int)lVar28 < param_3; lVar28 = lVar28 + 1) {
      iVar25 = param_2[lVar28 - iVar23];
      iVar26 = 0;
      for (lVar24 = 0; (int)lVar24 < param_5; lVar24 = lVar24 + 1) {
        iVar26 = iVar26 + (piVar22[-lVar24] - iVar25) * (int)param_4[lVar24];
      }
      iVar27 = param_1[lVar28];
      uVar1 = iVar27 >> 0x1f | (uint)-iVar27 >> 0x1f;
      piVar22[1] = ((iVar26 + iVar21 >> (param_7 & 0x1f)) + iVar25 + iVar27 << (ulong)(uVar9 & 0x1f)
                   ) >> (uVar9 & 0x1f);
      if ((int)uVar1 < 1) {
        if (uVar1 != 0) {
          lVar24 = (long)(param_5 + -1);
          do {
            iVar26 = (int)lVar24;
            if (iVar26 < 0) break;
            iVar32 = iVar25 - piVar22[-lVar24];
            uVar1 = iVar32 >> 0x1f | (uint)-iVar32 >> 0x1f;
            param_4[lVar24] = (short)uVar1 + param_4[lVar24];
            lVar24 = lVar24 + -1;
            iVar27 = iVar27 - ((int)-(uVar1 * iVar32) >> (param_7 & 0x1f)) * (param_5 - iVar26);
          } while (iVar27 < 0);
        }
      }
      else {
        lVar24 = (long)(param_5 + -1);
        do {
          iVar26 = (int)lVar24;
          if (iVar26 < 0) break;
          iVar32 = iVar25 - piVar22[-lVar24];
          uVar1 = iVar32 >> 0x1f | (uint)-iVar32 >> 0x1f;
          param_4[lVar24] = param_4[lVar24] - (short)uVar1;
          lVar24 = lVar24 + -1;
          iVar27 = iVar27 - ((int)(iVar32 * uVar1) >> (param_7 & 0x1f)) * (param_5 - iVar26);
        } while (0 < iVar27);
      }
      piVar22 = piVar22 + 1;
    }
  }
  return;
}

