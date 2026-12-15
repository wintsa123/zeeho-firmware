// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00127c50
// address: 0x127c50
// body: available
// range: 0x127c50-0x12838b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x127cb0 to 0x1049d0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127c50(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
                 uint param_7)

{
  int iVar1;
  uint uVar2;
  short sVar5;
  short sVar4;
  short sVar3;
  short sVar9;
  short sVar8;
  short sVar7;
  short sVar6;
  uint uVar10;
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
  long lVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  long lVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  
  *param_2 = *param_1;
  if (param_5 == 0) {
    if (1 < param_3 && param_1 != param_2) {
      memcpy(param_2 + 1,param_1 + 1,
             -(ulong)(param_3 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(param_3 - 1U) << 2);
      return;
    }
  }
  else {
    uVar10 = 0x20 - param_6;
    if (param_5 == 0x1f) {
      lVar27 = 0;
      while (lVar21 = lVar27 + 1, (int)lVar21 < param_3) {
        param_2[lVar21] =
             (param_1[lVar21] - param_1[lVar27] << (ulong)(uVar10 & 0x1f)) >> (uVar10 & 0x1f);
        lVar27 = lVar21;
      }
    }
    else {
      lVar27 = 0;
      while (lVar21 = lVar27 + 1, (int)lVar21 <= param_5) {
        param_2[lVar21] =
             (param_1[lVar21] - param_1[lVar27] << (ulong)(uVar10 & 0x1f)) >> (uVar10 & 0x1f);
        lVar27 = lVar21;
      }
      iVar1 = 1 << (ulong)(param_7 - 1 & 0x1f);
      if (param_5 == 4) {
        iVar26 = (int)*param_4;
        lVar27 = 5;
        iVar25 = (int)param_4[1];
        iVar24 = (int)param_4[2];
        iVar23 = (int)param_4[3];
        while( true ) {
          sVar3 = (short)iVar25;
          sVar4 = (short)iVar24;
          sVar5 = (short)iVar23;
          if (param_3 <= (int)lVar27) break;
          iVar28 = *param_1;
          iVar29 = iVar28 - param_1[1];
          iVar30 = iVar28 - param_1[4];
          iVar31 = iVar28 - param_1[3];
          iVar11 = iVar28 - param_1[2];
          iVar28 = ((param_1[5] - iVar28) -
                    ((((iVar1 - iVar26 * iVar30) - iVar25 * iVar31) - iVar24 * iVar11) -
                     iVar23 * iVar29 >> (param_7 & 0x1f)) << (ulong)(uVar10 & 0x1f)) >>
                   (uVar10 & 0x1f);
          param_2[lVar27] = iVar28;
          uVar2 = iVar28 >> 0x1f | (uint)-iVar28 >> 0x1f;
          uVar20 = (ushort)(iVar30 >> 0x1f);
          if ((int)uVar2 < 1) {
            if (uVar2 != 0) {
              uVar2 = iVar29 >> 0x1f | (uint)-iVar29 >> 0x1f;
              iVar23 = (int)(short)(sVar5 + (short)uVar2);
              iVar28 = iVar28 - ((int)(iVar29 * -uVar2) >> (param_7 & 0x1f));
              if (iVar28 < 0) {
                uVar2 = iVar11 >> 0x1f | (uint)-iVar11 >> 0x1f;
                iVar24 = (int)(short)(sVar4 + (short)uVar2);
                iVar28 = iVar28 + ((int)(iVar11 * -uVar2) >> (param_7 & 0x1f)) * -2;
                if ((iVar28 < 0) &&
                   (uVar2 = iVar31 >> 0x1f | (uint)-iVar31 >> 0x1f,
                   iVar25 = (int)(short)(sVar3 + (short)uVar2),
                   ((int)(iVar31 * -uVar2) >> (param_7 & 0x1f)) * -3 + iVar28 < 0)) {
                  uVar20 = uVar20 | (ushort)((uint)-iVar30 >> 0x1f);
                  goto LAB_00127e68;
                }
              }
            }
          }
          else {
            uVar2 = iVar29 >> 0x1f | (uint)-iVar29 >> 0x1f;
            iVar23 = (int)(short)(sVar5 - (short)uVar2);
            iVar28 = iVar28 - ((int)(uVar2 * iVar29) >> (param_7 & 0x1f));
            if (0 < iVar28) {
              uVar2 = iVar11 >> 0x1f | (uint)-iVar11 >> 0x1f;
              iVar24 = (int)(short)(sVar4 - (short)uVar2);
              iVar28 = iVar28 + ((int)(iVar11 * uVar2) >> (param_7 & 0x1f)) * -2;
              if ((0 < iVar28) &&
                 (uVar2 = iVar31 >> 0x1f | (uint)-iVar31 >> 0x1f,
                 iVar25 = (int)(short)(sVar3 - (short)uVar2),
                 0 < ((int)(iVar31 * uVar2) >> (param_7 & 0x1f)) * -3 + iVar28)) {
                uVar20 = -(uVar20 | (ushort)((uint)-iVar30 >> 0x1f));
LAB_00127e68:
                iVar26 = (int)(short)((short)iVar26 + uVar20);
              }
            }
          }
          lVar27 = lVar27 + 1;
          param_1 = param_1 + 1;
        }
        *param_4 = (short)iVar26;
        param_4[1] = sVar3;
        param_4[2] = sVar4;
        param_4[3] = sVar5;
      }
      else if (param_5 == 8) {
        iVar31 = (int)*param_4;
        lVar27 = 9;
        iVar30 = (int)param_4[1];
        iVar29 = (int)param_4[2];
        iVar28 = (int)param_4[3];
        iVar26 = (int)param_4[4];
        iVar25 = (int)param_4[5];
        iVar24 = (int)param_4[6];
        iVar23 = (int)param_4[7];
        while( true ) {
          sVar3 = (short)iVar30;
          sVar4 = (short)iVar29;
          sVar5 = (short)iVar28;
          sVar6 = (short)iVar26;
          sVar7 = (short)iVar25;
          sVar8 = (short)iVar24;
          sVar9 = (short)iVar23;
          if (param_3 <= (int)lVar27) break;
          iVar11 = *param_1;
          iVar12 = iVar11 - param_1[1];
          iVar13 = iVar11 - param_1[8];
          iVar14 = iVar11 - param_1[7];
          iVar15 = iVar11 - param_1[6];
          iVar16 = iVar11 - param_1[3];
          iVar17 = iVar11 - param_1[5];
          iVar18 = iVar11 - param_1[4];
          iVar19 = iVar11 - param_1[2];
          iVar11 = ((param_1[9] - iVar11) -
                    ((((((((iVar1 - iVar31 * iVar13) - iVar30 * iVar14) - iVar29 * iVar15) -
                        iVar28 * iVar17) - iVar26 * iVar18) - iVar25 * iVar16) - iVar24 * iVar19) -
                     iVar23 * iVar12 >> (param_7 & 0x1f)) << (ulong)(uVar10 & 0x1f)) >>
                   (uVar10 & 0x1f);
          param_2[lVar27] = iVar11;
          uVar2 = iVar11 >> 0x1f | (uint)-iVar11 >> 0x1f;
          uVar20 = (ushort)(iVar13 >> 0x1f);
          if ((int)uVar2 < 1) {
            if (uVar2 != 0) {
              uVar2 = iVar12 >> 0x1f | (uint)-iVar12 >> 0x1f;
              iVar23 = (int)(short)(sVar9 + (short)uVar2);
              iVar11 = iVar11 - ((int)(iVar12 * -uVar2) >> (param_7 & 0x1f));
              if (iVar11 < 0) {
                uVar2 = iVar19 >> 0x1f | (uint)-iVar19 >> 0x1f;
                iVar24 = (int)(short)(sVar8 + (short)uVar2);
                iVar11 = iVar11 + ((int)(iVar19 * -uVar2) >> (param_7 & 0x1f)) * -2;
                if (iVar11 < 0) {
                  uVar2 = iVar16 >> 0x1f | (uint)-iVar16 >> 0x1f;
                  iVar25 = (int)(short)(sVar7 + (short)uVar2);
                  iVar11 = ((int)(iVar16 * -uVar2) >> (param_7 & 0x1f)) * -3 + iVar11;
                  if (iVar11 < 0) {
                    uVar2 = iVar18 >> 0x1f | (uint)-iVar18 >> 0x1f;
                    iVar26 = (int)(short)(sVar6 + (short)uVar2);
                    iVar11 = iVar11 + ((int)(iVar18 * -uVar2) >> (param_7 & 0x1f)) * -4;
                    if (iVar11 < 0) {
                      uVar2 = iVar17 >> 0x1f | (uint)-iVar17 >> 0x1f;
                      iVar28 = (int)(short)(sVar5 + (short)uVar2);
                      iVar11 = iVar11 + ((int)(iVar17 * -uVar2) >> (param_7 & 0x1f)) * -5;
                      if (iVar11 < 0) {
                        uVar2 = iVar15 >> 0x1f | (uint)-iVar15 >> 0x1f;
                        iVar29 = (int)(short)(sVar4 + (short)uVar2);
                        iVar11 = iVar11 + ((int)(iVar15 * -uVar2) >> (param_7 & 0x1f)) * -6;
                        if ((iVar11 < 0) &&
                           (uVar2 = iVar14 >> 0x1f | (uint)-iVar14 >> 0x1f,
                           iVar30 = (int)(short)(sVar3 + (short)uVar2),
                           ((int)(iVar14 * -uVar2) >> (param_7 & 0x1f)) * -7 + iVar11 < 0)) {
                          uVar20 = uVar20 | (ushort)((uint)-iVar13 >> 0x1f);
                          goto LAB_001281dc;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            uVar2 = iVar12 >> 0x1f | (uint)-iVar12 >> 0x1f;
            iVar23 = (int)(short)(sVar9 - (short)uVar2);
            iVar11 = iVar11 - ((int)(iVar12 * uVar2) >> (param_7 & 0x1f));
            if (0 < iVar11) {
              uVar2 = iVar19 >> 0x1f | (uint)-iVar19 >> 0x1f;
              iVar24 = (int)(short)(sVar8 - (short)uVar2);
              iVar11 = iVar11 + ((int)(iVar19 * uVar2) >> (param_7 & 0x1f)) * -2;
              if (0 < iVar11) {
                uVar2 = iVar16 >> 0x1f | (uint)-iVar16 >> 0x1f;
                iVar25 = (int)(short)(sVar7 - (short)uVar2);
                iVar11 = ((int)(iVar16 * uVar2) >> (param_7 & 0x1f)) * -3 + iVar11;
                if (0 < iVar11) {
                  uVar2 = iVar18 >> 0x1f | (uint)-iVar18 >> 0x1f;
                  iVar26 = (int)(short)(sVar6 - (short)uVar2);
                  iVar11 = iVar11 + ((int)(iVar18 * uVar2) >> (param_7 & 0x1f)) * -4;
                  if (0 < iVar11) {
                    uVar2 = iVar17 >> 0x1f | (uint)-iVar17 >> 0x1f;
                    iVar28 = (int)(short)(sVar5 - (short)uVar2);
                    iVar11 = iVar11 + ((int)(iVar17 * uVar2) >> (param_7 & 0x1f)) * -5;
                    if (0 < iVar11) {
                      uVar2 = iVar15 >> 0x1f | (uint)-iVar15 >> 0x1f;
                      iVar29 = (int)(short)(sVar4 - (short)uVar2);
                      iVar11 = iVar11 + ((int)(iVar15 * uVar2) >> (param_7 & 0x1f)) * -6;
                      if ((0 < iVar11) &&
                         (uVar2 = iVar14 >> 0x1f | (uint)-iVar14 >> 0x1f,
                         iVar30 = (int)(short)(sVar3 - (short)uVar2),
                         0 < ((int)(iVar14 * uVar2) >> (param_7 & 0x1f)) * -7 + iVar11)) {
                        uVar20 = -(uVar20 | (ushort)((uint)-iVar13 >> 0x1f));
LAB_001281dc:
                        iVar31 = (int)(short)((short)iVar31 + uVar20);
                      }
                    }
                  }
                }
              }
            }
          }
          lVar27 = lVar27 + 1;
          param_1 = param_1 + 1;
        }
        *param_4 = (short)iVar31;
        param_4[1] = sVar3;
        param_4[2] = sVar4;
        param_4[3] = sVar5;
        param_4[4] = sVar6;
        param_4[5] = sVar7;
        param_4[6] = sVar8;
        param_4[7] = sVar9;
      }
      else {
        iVar23 = param_5 + 1;
        piVar22 = param_1 + (long)iVar23 + -1;
        for (lVar27 = (long)iVar23; (int)lVar27 < param_3; lVar27 = lVar27 + 1) {
          iVar24 = param_1[lVar27 - iVar23];
          iVar25 = 0;
          for (lVar21 = 0; (int)lVar21 < param_5; lVar21 = lVar21 + 1) {
            iVar25 = iVar25 - (iVar24 - piVar22[-lVar21]) * (int)param_4[lVar21];
          }
          iVar25 = ((piVar22[1] - iVar24) - (iVar25 + iVar1 >> (param_7 & 0x1f)) <<
                   (ulong)(uVar10 & 0x1f)) >> (uVar10 & 0x1f);
          param_2[lVar27] = iVar25;
          uVar2 = iVar25 >> 0x1f | (uint)-iVar25 >> 0x1f;
          if ((int)uVar2 < 1) {
            if (uVar2 != 0) {
              lVar21 = (long)(param_5 + -1);
              do {
                iVar26 = (int)lVar21;
                if (iVar26 < 0) break;
                iVar28 = iVar24 - piVar22[-lVar21];
                uVar2 = iVar28 >> 0x1f | (uint)-iVar28 >> 0x1f;
                param_4[lVar21] = (short)uVar2 + param_4[lVar21];
                lVar21 = lVar21 + -1;
                iVar25 = iVar25 - ((int)-(uVar2 * iVar28) >> (param_7 & 0x1f)) * (param_5 - iVar26);
              } while (iVar25 < 0);
            }
          }
          else {
            lVar21 = (long)(param_5 + -1);
            do {
              iVar26 = (int)lVar21;
              if (iVar26 < 0) break;
              iVar28 = iVar24 - piVar22[-lVar21];
              uVar2 = iVar28 >> 0x1f | (uint)-iVar28 >> 0x1f;
              param_4[lVar21] = param_4[lVar21] - (short)uVar2;
              lVar21 = lVar21 + -1;
              iVar25 = iVar25 - ((int)(iVar28 * uVar2) >> (param_7 & 0x1f)) * (param_5 - iVar26);
            } while (0 < iVar25);
          }
          piVar22 = piVar22 + 1;
        }
      }
    }
  }
  return;
}

