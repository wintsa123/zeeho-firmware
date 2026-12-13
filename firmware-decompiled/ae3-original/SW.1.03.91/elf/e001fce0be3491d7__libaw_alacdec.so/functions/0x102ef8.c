// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: AudioALACunpc_block
// address: 0x102ef8
// body: available
// range: 0x102ef8-0x102f43 inclusive
// range: 0x102f48-0x103083 inclusive
// range: 0x103088-0x1031b3 inclusive
// range: 0x1031b8-0x1034cb inclusive
// range: 0x1034d0-0x1034eb inclusive
// range: 0x1034f0-0x103563 inclusive
// range: 0x103568-0x1036fb inclusive
// range: 0x103700-0x10375b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10311c to 0x101820 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioALACunpc_block(int *param_1,int *param_2,int param_3,short *param_4,int param_5,
                        int param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  int *piVar17;
  short *psVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  
  iVar15 = *param_1;
  *param_2 = iVar15;
  if (param_5 == 0) {
    if (1 < param_3 && param_1 != param_2) {
      memcpy(param_2 + 1,param_1 + 1,
             -(ulong)(param_3 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(param_3 - 1U) << 2);
      return;
    }
  }
  else {
    uVar4 = 0x20 - param_6;
    if (param_5 == 0x1f) {
      if (1 < param_3) {
        piVar17 = param_1 + 1;
        do {
          param_2 = param_2 + 1;
          piVar19 = piVar17 + 1;
          iVar15 = (iVar15 + *piVar17 << (ulong)(uVar4 & 0x1f)) >> (uVar4 & 0x1f);
          *param_2 = iVar15;
          piVar17 = piVar19;
        } while (param_1 + (ulong)(param_3 - 2) + 2 != piVar19);
        return;
      }
    }
    else {
      if (param_5 < 1) {
        iVar15 = 1 << (ulong)(param_7 - 1 & 0x1f);
      }
      else {
        piVar17 = param_2;
        piVar19 = param_1 + 1;
        do {
          piVar20 = piVar19 + 1;
          iVar15 = *piVar17;
          piVar17 = piVar17 + 1;
          *piVar17 = (*piVar19 + iVar15 << (ulong)(uVar4 & 0x1f)) >> (uVar4 & 0x1f);
          piVar19 = piVar20;
        } while (piVar20 != param_1 + (ulong)(param_5 - 1) + 2);
        iVar15 = 1 << (ulong)(param_7 - 1 & 0x1f);
        if (param_5 == 4) {
          iVar28 = (int)*param_4;
          iVar23 = (int)param_4[1];
          iVar22 = (int)param_4[2];
          iVar21 = (int)param_4[3];
          if (5 < param_3) {
            param_1 = param_1 + 5;
            piVar17 = param_2 + (ulong)(param_3 - 6) + 1;
            do {
              iVar24 = *param_2;
              iVar26 = iVar24 - param_2[1];
              iVar25 = *param_1;
              iVar27 = iVar24 - param_2[4];
              iVar2 = iVar24 - param_2[3];
              iVar1 = iVar24 - param_2[2];
              uVar3 = iVar25 >> 0x1f | (uint)-iVar25 >> 0x1f;
              param_2[5] = (((((iVar15 - iVar28 * iVar27) - iVar23 * iVar2) - iVar22 * iVar1) -
                             iVar21 * iVar26 >> (param_7 & 0x1f)) + iVar24 + iVar25 <<
                           (ulong)(uVar4 & 0x1f)) >> (uVar4 & 0x1f);
              uVar13 = (ushort)(iVar27 >> 0x1f);
              if ((int)uVar3 < 1) {
                if (uVar3 != 0) {
                  uVar3 = iVar26 >> 0x1f | (uint)-iVar26 >> 0x1f;
                  iVar21 = (int)(short)((short)iVar21 + (short)uVar3);
                  iVar25 = iVar25 - ((int)(iVar26 * -uVar3) >> (param_7 & 0x1f));
                  if (iVar25 < 0) {
                    uVar3 = iVar1 >> 0x1f | (uint)-iVar1 >> 0x1f;
                    iVar22 = (int)(short)((short)iVar22 + (short)uVar3);
                    iVar25 = iVar25 + ((int)(iVar1 * -uVar3) >> (param_7 & 0x1f)) * -2;
                    if ((iVar25 < 0) &&
                       (uVar3 = iVar2 >> 0x1f | (uint)-iVar2 >> 0x1f,
                       iVar23 = (int)(short)((short)iVar23 + (short)uVar3),
                       ((int)(iVar2 * -uVar3) >> (param_7 & 0x1f)) * -3 + iVar25 < 0)) {
                      iVar28 = (int)(short)((uVar13 | (ushort)((uint)-iVar27 >> 0x1f)) +
                                           (short)iVar28);
                    }
                  }
                }
              }
              else {
                uVar3 = iVar26 >> 0x1f | (uint)-iVar26 >> 0x1f;
                iVar21 = (int)(short)((short)iVar21 - (short)uVar3);
                iVar25 = iVar25 - ((int)(iVar26 * uVar3) >> (param_7 & 0x1f));
                if (0 < iVar25) {
                  uVar3 = iVar1 >> 0x1f | (uint)-iVar1 >> 0x1f;
                  iVar22 = (int)(short)((short)iVar22 - (short)uVar3);
                  iVar25 = iVar25 + ((int)(iVar1 * uVar3) >> (param_7 & 0x1f)) * -2;
                  if ((0 < iVar25) &&
                     (uVar3 = iVar2 >> 0x1f | (uint)-iVar2 >> 0x1f,
                     iVar23 = (int)(short)((short)iVar23 - (short)uVar3),
                     0 < ((int)(iVar2 * uVar3) >> (param_7 & 0x1f)) * -3 + iVar25)) {
                    iVar28 = (int)(short)((short)iVar28 - (uVar13 | (ushort)((uint)-iVar27 >> 0x1f))
                                         );
                  }
                }
              }
              param_2 = param_2 + 1;
              param_1 = param_1 + 1;
            } while (param_2 != piVar17);
          }
          *param_4 = (short)iVar28;
          param_4[1] = (short)iVar23;
          param_4[2] = (short)iVar22;
          param_4[3] = (short)iVar21;
          return;
        }
      }
      iVar21 = param_5 + 1;
      if (param_5 == 8) {
        iVar27 = (int)*param_4;
        iVar26 = (int)param_4[1];
        iVar25 = (int)param_4[2];
        iVar24 = (int)param_4[3];
        iVar28 = (int)param_4[4];
        iVar23 = (int)param_4[5];
        iVar22 = (int)param_4[6];
        iVar21 = (int)param_4[7];
        if (9 < param_3) {
          piVar17 = param_2 + 9;
          lVar14 = 0;
          do {
            iVar1 = *(int *)((long)param_2 + lVar14);
            iVar5 = iVar1 - piVar17[-1];
            iVar6 = iVar1 - piVar17[-2];
            iVar7 = iVar1 - piVar17[-3];
            iVar8 = iVar1 - piVar17[-4];
            iVar9 = iVar1 - piVar17[-5];
            iVar10 = iVar1 - piVar17[-6];
            iVar11 = iVar1 - piVar17[-7];
            iVar12 = iVar1 - piVar17[-8];
            iVar2 = *(int *)((long)param_1 + lVar14 + 0x24);
            *piVar17 = (((((((((iVar15 - iVar27 * iVar5) - iVar26 * iVar6) - iVar25 * iVar7) -
                            iVar24 * iVar8) - iVar28 * iVar9) - iVar23 * iVar10) - iVar22 * iVar11)
                         - iVar21 * iVar12 >> (param_7 & 0x1f)) + iVar1 + iVar2 <<
                       (ulong)(uVar4 & 0x1f)) >> (uVar4 & 0x1f);
            uVar3 = iVar2 >> 0x1f | (uint)-iVar2 >> 0x1f;
            uVar13 = (ushort)(iVar5 >> 0x1f);
            if ((int)uVar3 < 1) {
              if (uVar3 != 0) {
                uVar3 = iVar12 >> 0x1f | (uint)-iVar12 >> 0x1f;
                iVar21 = (int)(short)((short)iVar21 + (short)uVar3);
                iVar2 = iVar2 - ((int)(iVar12 * -uVar3) >> (param_7 & 0x1f));
                if (iVar2 < 0) {
                  uVar3 = iVar11 >> 0x1f | (uint)-iVar11 >> 0x1f;
                  iVar22 = (int)(short)((short)iVar22 + (short)uVar3);
                  iVar2 = iVar2 + ((int)(iVar11 * -uVar3) >> (param_7 & 0x1f)) * -2;
                  if (iVar2 < 0) {
                    uVar3 = iVar10 >> 0x1f | (uint)-iVar10 >> 0x1f;
                    iVar23 = (int)(short)((short)iVar23 + (short)uVar3);
                    iVar2 = ((int)(iVar10 * -uVar3) >> (param_7 & 0x1f)) * -3 + iVar2;
                    if (iVar2 < 0) {
                      uVar3 = iVar9 >> 0x1f | (uint)-iVar9 >> 0x1f;
                      iVar28 = (int)(short)((short)iVar28 + (short)uVar3);
                      iVar2 = iVar2 + ((int)(iVar9 * -uVar3) >> (param_7 & 0x1f)) * -4;
                      if (iVar2 < 0) {
                        uVar3 = iVar8 >> 0x1f | (uint)-iVar8 >> 0x1f;
                        iVar24 = (int)(short)((short)iVar24 + (short)uVar3);
                        iVar2 = iVar2 + ((int)(iVar8 * -uVar3) >> (param_7 & 0x1f)) * -5;
                        if (iVar2 < 0) {
                          uVar3 = iVar7 >> 0x1f | (uint)-iVar7 >> 0x1f;
                          iVar25 = (int)(short)((short)iVar25 + (short)uVar3);
                          iVar2 = iVar2 + ((int)(iVar7 * -uVar3) >> (param_7 & 0x1f)) * -6;
                          if ((iVar2 < 0) &&
                             (uVar3 = iVar6 >> 0x1f | (uint)-iVar6 >> 0x1f,
                             iVar26 = (int)(short)((short)iVar26 + (short)uVar3),
                             ((int)(iVar6 * -uVar3) >> (param_7 & 0x1f)) * -7 + iVar2 < 0)) {
                            iVar27 = (int)(short)((uVar13 | (ushort)((uint)-iVar5 >> 0x1f)) +
                                                 (short)iVar27);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar3 = iVar12 >> 0x1f | (uint)-iVar12 >> 0x1f;
              iVar21 = (int)(short)((short)iVar21 - (short)uVar3);
              iVar2 = iVar2 - ((int)(iVar12 * uVar3) >> (param_7 & 0x1f));
              if (0 < iVar2) {
                uVar3 = iVar11 >> 0x1f | (uint)-iVar11 >> 0x1f;
                iVar22 = (int)(short)((short)iVar22 - (short)uVar3);
                iVar2 = iVar2 + ((int)(iVar11 * uVar3) >> (param_7 & 0x1f)) * -2;
                if (0 < iVar2) {
                  uVar3 = iVar10 >> 0x1f | (uint)-iVar10 >> 0x1f;
                  iVar23 = (int)(short)((short)iVar23 - (short)uVar3);
                  iVar2 = ((int)(iVar10 * uVar3) >> (param_7 & 0x1f)) * -3 + iVar2;
                  if (0 < iVar2) {
                    uVar3 = iVar9 >> 0x1f | (uint)-iVar9 >> 0x1f;
                    iVar28 = (int)(short)((short)iVar28 - (short)uVar3);
                    iVar2 = iVar2 + ((int)(iVar9 * uVar3) >> (param_7 & 0x1f)) * -4;
                    if (0 < iVar2) {
                      uVar3 = iVar8 >> 0x1f | (uint)-iVar8 >> 0x1f;
                      iVar24 = (int)(short)((short)iVar24 - (short)uVar3);
                      iVar2 = iVar2 + ((int)(iVar8 * uVar3) >> (param_7 & 0x1f)) * -5;
                      if (0 < iVar2) {
                        uVar3 = iVar7 >> 0x1f | (uint)-iVar7 >> 0x1f;
                        iVar25 = (int)(short)((short)iVar25 - (short)uVar3);
                        iVar2 = iVar2 + ((int)(iVar7 * uVar3) >> (param_7 & 0x1f)) * -6;
                        if ((0 < iVar2) &&
                           (uVar3 = iVar6 >> 0x1f | (uint)-iVar6 >> 0x1f,
                           iVar26 = (int)(short)((short)iVar26 - (short)uVar3),
                           0 < ((int)(iVar6 * uVar3) >> (param_7 & 0x1f)) * -7 + iVar2)) {
                          iVar27 = (int)(short)((short)iVar27 -
                                               (uVar13 | (ushort)((uint)-iVar5 >> 0x1f)));
                        }
                      }
                    }
                  }
                }
              }
            }
            lVar14 = lVar14 + 4;
            piVar17 = piVar17 + 1;
          } while (lVar14 != ((ulong)(param_3 - 10) + 1) * 4);
        }
        *param_4 = (short)iVar27;
        param_4[1] = (short)iVar26;
        param_4[2] = (short)iVar25;
        param_4[3] = (short)iVar24;
        param_4[4] = (short)iVar28;
        param_4[5] = (short)iVar23;
        param_4[6] = (short)iVar22;
        param_4[7] = (short)iVar21;
      }
      else if (iVar21 < param_3) {
        lVar14 = 0;
        piVar17 = param_2 + (long)iVar21 + (long)(1 - param_5) + -1;
        piVar19 = param_2 + (long)iVar21 + -1;
        iVar22 = *param_2;
        if (param_5 < 1) goto LAB_001030f0;
LAB_00103010:
        lVar16 = 0;
        iVar23 = 0;
        piVar20 = piVar19;
        do {
          psVar18 = param_4 + lVar16;
          lVar16 = lVar16 + 1;
          iVar23 = iVar23 + (*piVar20 - iVar22) * (int)*psVar18;
          piVar20 = piVar20 + -1;
        } while ((int)lVar16 < param_5);
        do {
          iVar28 = *(int *)((long)param_1 + lVar14 + (long)iVar21 * 4);
          uVar3 = iVar28 >> 0x1f | (uint)-iVar28 >> 0x1f;
          piVar19[1] = ((iVar23 + iVar15 >> (param_7 & 0x1f)) + iVar22 + iVar28 <<
                       (ulong)(uVar4 & 0x1f)) >> (uVar4 & 0x1f);
          if ((int)uVar3 < 1) {
            if ((uVar3 != 0) && (0 < param_5)) {
              iVar23 = 1;
              psVar18 = param_4 + (param_5 + -1);
              piVar20 = piVar17;
              do {
                iVar24 = *piVar20;
                piVar20 = piVar20 + 1;
                iVar24 = iVar22 - iVar24;
                uVar3 = iVar24 >> 0x1f | (uint)-iVar24 >> 0x1f;
                *psVar18 = (short)uVar3 + *psVar18;
                iVar28 = iVar28 - ((int)-(uVar3 * iVar24) >> (param_7 & 0x1f)) * iVar23;
                iVar23 = iVar23 + 1;
                if (-1 < iVar28) break;
                psVar18 = psVar18 + -1;
              } while (iVar21 != iVar23);
            }
          }
          else if (0 < param_5) {
            iVar23 = 1;
            psVar18 = param_4 + (param_5 + -1);
            piVar20 = piVar17;
            do {
              iVar24 = *piVar20;
              piVar20 = piVar20 + 1;
              iVar24 = iVar22 - iVar24;
              uVar3 = iVar24 >> 0x1f | (uint)-iVar24 >> 0x1f;
              *psVar18 = *psVar18 - (short)uVar3;
              iVar28 = iVar28 - ((int)(iVar24 * uVar3) >> (param_7 & 0x1f)) * iVar23;
              iVar23 = iVar23 + 1;
              if (iVar28 < 1) break;
              psVar18 = psVar18 + -1;
            } while (iVar21 != iVar23);
          }
          lVar14 = lVar14 + 4;
          piVar17 = piVar17 + 1;
          piVar19 = piVar19 + 1;
          if (lVar14 == ((ulong)(uint)((param_3 + -2) - param_5) + 1) * 4) {
            return;
          }
          iVar22 = *(int *)((long)param_2 + lVar14);
          if (0 < param_5) goto LAB_00103010;
LAB_001030f0:
          iVar23 = 0;
        } while( true );
      }
    }
  }
  return;
}

