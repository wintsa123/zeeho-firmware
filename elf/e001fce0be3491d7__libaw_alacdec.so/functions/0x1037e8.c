// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: AudioALACpc_block
// address: 0x1037e8
// body: available
// range: 0x1037e8-0x10383b inclusive
// range: 0x103840-0x10397b inclusive
// range: 0x103980-0x103ab3 inclusive
// range: 0x103ab8-0x103dcb inclusive
// range: 0x103dd0-0x103deb inclusive
// range: 0x103df0-0x103e63 inclusive
// range: 0x103e68-0x103ffb inclusive
// range: 0x104000-0x10405f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103a18 to 0x101820 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioALACpc_block(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
                      uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  int *piVar13;
  long lVar14;
  int *piVar15;
  int *piVar16;
  short *psVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  
  *param_2 = *param_1;
  if (param_5 == 0) {
    if (1 < param_3 && param_1 != param_2) {
      memcpy(param_2 + 1,param_1 + 1,
             -(ulong)(param_3 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(param_3 - 1U) << 2);
      return;
    }
  }
  else {
    uVar3 = 0x20 - param_6;
    if (param_5 == 0x1f) {
      if (1 < param_3) {
        piVar13 = param_1;
        do {
          param_2 = param_2 + 1;
          piVar15 = piVar13 + 1;
          *param_2 = (piVar13[1] - *piVar13 << (ulong)(uVar3 & 0x1f)) >> (uVar3 & 0x1f);
          piVar13 = piVar15;
        } while (param_1 + (ulong)(param_3 - 2) + 1 != piVar15);
        return;
      }
    }
    else {
      if (param_5 < 1) {
        iVar20 = 1 << (ulong)(param_7 - 1 & 0x1f);
      }
      else {
        piVar15 = param_1;
        piVar13 = param_2;
        do {
          piVar13 = piVar13 + 1;
          piVar16 = piVar15 + 1;
          *piVar13 = (piVar15[1] - *piVar15 << (ulong)(uVar3 & 0x1f)) >> (uVar3 & 0x1f);
          piVar15 = piVar16;
        } while (piVar16 != param_1 + (ulong)(param_5 - 1) + 1);
        iVar20 = 1 << (ulong)(param_7 - 1 & 0x1f);
        if (param_5 == 4) {
          iVar23 = (int)*param_4;
          iVar22 = (int)param_4[1];
          iVar21 = (int)param_4[2];
          iVar19 = (int)param_4[3];
          if (5 < param_3) {
            param_2 = param_2 + 5;
            piVar13 = param_1 + (ulong)(param_3 - 6) + 1;
            do {
              iVar27 = *param_1;
              iVar24 = iVar27 - param_1[4];
              iVar25 = iVar27 - param_1[2];
              iVar26 = iVar27 - param_1[3];
              iVar1 = iVar27 - param_1[1];
              iVar27 = ((param_1[5] - iVar27) -
                        ((((iVar20 - iVar23 * iVar24) - iVar22 * iVar26) - iVar21 * iVar25) -
                         iVar19 * iVar1 >> (param_7 & 0x1f)) << (ulong)(uVar3 & 0x1f)) >>
                       (uVar3 & 0x1f);
              *param_2 = iVar27;
              uVar2 = iVar27 >> 0x1f | (uint)-iVar27 >> 0x1f;
              uVar12 = (ushort)(iVar24 >> 0x1f);
              if ((int)uVar2 < 1) {
                if (uVar2 != 0) {
                  uVar2 = iVar1 >> 0x1f | (uint)-iVar1 >> 0x1f;
                  iVar19 = (int)(short)((short)iVar19 + (short)uVar2);
                  iVar27 = iVar27 - ((int)(iVar1 * -uVar2) >> (param_7 & 0x1f));
                  if (iVar27 < 0) {
                    uVar2 = iVar25 >> 0x1f | (uint)-iVar25 >> 0x1f;
                    iVar21 = (int)(short)((short)iVar21 + (short)uVar2);
                    iVar27 = iVar27 + ((int)(iVar25 * -uVar2) >> (param_7 & 0x1f)) * -2;
                    if ((iVar27 < 0) &&
                       (uVar2 = iVar26 >> 0x1f | (uint)-iVar26 >> 0x1f,
                       iVar22 = (int)(short)((short)iVar22 + (short)uVar2),
                       ((int)(iVar26 * -uVar2) >> (param_7 & 0x1f)) * -3 + iVar27 < 0)) {
                      iVar23 = (int)(short)((uVar12 | (ushort)((uint)-iVar24 >> 0x1f)) +
                                           (short)iVar23);
                    }
                  }
                }
              }
              else {
                uVar2 = iVar1 >> 0x1f | (uint)-iVar1 >> 0x1f;
                iVar19 = (int)(short)((short)iVar19 - (short)uVar2);
                iVar27 = iVar27 - ((int)(iVar1 * uVar2) >> (param_7 & 0x1f));
                if (0 < iVar27) {
                  uVar2 = iVar25 >> 0x1f | (uint)-iVar25 >> 0x1f;
                  iVar21 = (int)(short)((short)iVar21 - (short)uVar2);
                  iVar27 = iVar27 + ((int)(iVar25 * uVar2) >> (param_7 & 0x1f)) * -2;
                  if ((0 < iVar27) &&
                     (uVar2 = iVar26 >> 0x1f | (uint)-iVar26 >> 0x1f,
                     iVar22 = (int)(short)((short)iVar22 - (short)uVar2),
                     0 < ((int)(iVar26 * uVar2) >> (param_7 & 0x1f)) * -3 + iVar27)) {
                    iVar23 = (int)(short)((short)iVar23 - (uVar12 | (ushort)((uint)-iVar24 >> 0x1f))
                                         );
                  }
                }
              }
              param_1 = param_1 + 1;
              param_2 = param_2 + 1;
            } while (param_1 != piVar13);
          }
          *param_4 = (short)iVar23;
          param_4[1] = (short)iVar22;
          param_4[2] = (short)iVar21;
          param_4[3] = (short)iVar19;
          return;
        }
      }
      iVar19 = param_5 + 1;
      if (param_5 == 8) {
        iVar26 = (int)*param_4;
        iVar25 = (int)param_4[1];
        iVar24 = (int)param_4[2];
        iVar27 = (int)param_4[3];
        iVar23 = (int)param_4[4];
        iVar22 = (int)param_4[5];
        iVar21 = (int)param_4[6];
        iVar19 = (int)param_4[7];
        if (9 < param_3) {
          piVar13 = param_1 + 9;
          lVar18 = 0;
          do {
            iVar1 = *(int *)((long)param_1 + lVar18);
            iVar4 = iVar1 - piVar13[-1];
            iVar5 = iVar1 - piVar13[-2];
            iVar6 = iVar1 - piVar13[-3];
            iVar7 = iVar1 - piVar13[-4];
            iVar8 = iVar1 - piVar13[-5];
            iVar9 = iVar1 - piVar13[-6];
            iVar10 = iVar1 - piVar13[-7];
            iVar11 = iVar1 - piVar13[-8];
            iVar1 = ((*piVar13 - iVar1) -
                     ((((((((iVar20 - iVar26 * iVar4) - iVar25 * iVar5) - iVar24 * iVar6) -
                         iVar27 * iVar7) - iVar23 * iVar8) - iVar22 * iVar9) - iVar21 * iVar10) -
                      iVar19 * iVar11 >> (param_7 & 0x1f)) << (ulong)(uVar3 & 0x1f)) >>
                    (uVar3 & 0x1f);
            *(int *)((long)param_2 + lVar18 + 0x24) = iVar1;
            uVar2 = iVar1 >> 0x1f | (uint)-iVar1 >> 0x1f;
            uVar12 = (ushort)(iVar4 >> 0x1f);
            if ((int)uVar2 < 1) {
              if (uVar2 != 0) {
                uVar2 = iVar11 >> 0x1f | (uint)-iVar11 >> 0x1f;
                iVar19 = (int)(short)((short)iVar19 + (short)uVar2);
                iVar1 = iVar1 - ((int)(iVar11 * -uVar2) >> (param_7 & 0x1f));
                if (iVar1 < 0) {
                  uVar2 = iVar10 >> 0x1f | (uint)-iVar10 >> 0x1f;
                  iVar21 = (int)(short)((short)iVar21 + (short)uVar2);
                  iVar1 = iVar1 + ((int)(iVar10 * -uVar2) >> (param_7 & 0x1f)) * -2;
                  if (iVar1 < 0) {
                    uVar2 = iVar9 >> 0x1f | (uint)-iVar9 >> 0x1f;
                    iVar22 = (int)(short)((short)iVar22 + (short)uVar2);
                    iVar1 = ((int)(iVar9 * -uVar2) >> (param_7 & 0x1f)) * -3 + iVar1;
                    if (iVar1 < 0) {
                      uVar2 = iVar8 >> 0x1f | (uint)-iVar8 >> 0x1f;
                      iVar23 = (int)(short)((short)iVar23 + (short)uVar2);
                      iVar1 = iVar1 + ((int)(iVar8 * -uVar2) >> (param_7 & 0x1f)) * -4;
                      if (iVar1 < 0) {
                        uVar2 = iVar7 >> 0x1f | (uint)-iVar7 >> 0x1f;
                        iVar27 = (int)(short)((short)iVar27 + (short)uVar2);
                        iVar1 = iVar1 + ((int)(iVar7 * -uVar2) >> (param_7 & 0x1f)) * -5;
                        if (iVar1 < 0) {
                          uVar2 = iVar6 >> 0x1f | (uint)-iVar6 >> 0x1f;
                          iVar24 = (int)(short)((short)iVar24 + (short)uVar2);
                          iVar1 = iVar1 + ((int)(iVar6 * -uVar2) >> (param_7 & 0x1f)) * -6;
                          if ((iVar1 < 0) &&
                             (uVar2 = iVar5 >> 0x1f | (uint)-iVar5 >> 0x1f,
                             iVar25 = (int)(short)((short)iVar25 + (short)uVar2),
                             ((int)(iVar5 * -uVar2) >> (param_7 & 0x1f)) * -7 + iVar1 < 0)) {
                            iVar26 = (int)(short)((uVar12 | (ushort)((uint)-iVar4 >> 0x1f)) +
                                                 (short)iVar26);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar2 = iVar11 >> 0x1f | (uint)-iVar11 >> 0x1f;
              iVar19 = (int)(short)((short)iVar19 - (short)uVar2);
              iVar1 = iVar1 - ((int)(iVar11 * uVar2) >> (param_7 & 0x1f));
              if (0 < iVar1) {
                uVar2 = iVar10 >> 0x1f | (uint)-iVar10 >> 0x1f;
                iVar21 = (int)(short)((short)iVar21 - (short)uVar2);
                iVar1 = iVar1 + ((int)(iVar10 * uVar2) >> (param_7 & 0x1f)) * -2;
                if (0 < iVar1) {
                  uVar2 = iVar9 >> 0x1f | (uint)-iVar9 >> 0x1f;
                  iVar22 = (int)(short)((short)iVar22 - (short)uVar2);
                  iVar1 = ((int)(iVar9 * uVar2) >> (param_7 & 0x1f)) * -3 + iVar1;
                  if (0 < iVar1) {
                    uVar2 = iVar8 >> 0x1f | (uint)-iVar8 >> 0x1f;
                    iVar23 = (int)(short)((short)iVar23 - (short)uVar2);
                    iVar1 = iVar1 + ((int)(iVar8 * uVar2) >> (param_7 & 0x1f)) * -4;
                    if (0 < iVar1) {
                      uVar2 = iVar7 >> 0x1f | (uint)-iVar7 >> 0x1f;
                      iVar27 = (int)(short)((short)iVar27 - (short)uVar2);
                      iVar1 = iVar1 + ((int)(iVar7 * uVar2) >> (param_7 & 0x1f)) * -5;
                      if (0 < iVar1) {
                        uVar2 = iVar6 >> 0x1f | (uint)-iVar6 >> 0x1f;
                        iVar24 = (int)(short)((short)iVar24 - (short)uVar2);
                        iVar1 = iVar1 + ((int)(iVar6 * uVar2) >> (param_7 & 0x1f)) * -6;
                        if ((0 < iVar1) &&
                           (uVar2 = iVar5 >> 0x1f | (uint)-iVar5 >> 0x1f,
                           iVar25 = (int)(short)((short)iVar25 - (short)uVar2),
                           0 < ((int)(iVar5 * uVar2) >> (param_7 & 0x1f)) * -7 + iVar1)) {
                          iVar26 = (int)(short)((short)iVar26 -
                                               (uVar12 | (ushort)((uint)-iVar4 >> 0x1f)));
                        }
                      }
                    }
                  }
                }
              }
            }
            lVar18 = lVar18 + 4;
            piVar13 = piVar13 + 1;
          } while (lVar18 != ((ulong)(param_3 - 10) + 1) * 4);
        }
        *param_4 = (short)iVar26;
        param_4[1] = (short)iVar25;
        param_4[2] = (short)iVar24;
        param_4[3] = (short)iVar27;
        param_4[4] = (short)iVar23;
        param_4[5] = (short)iVar22;
        param_4[6] = (short)iVar21;
        param_4[7] = (short)iVar19;
      }
      else if (iVar19 < param_3) {
        lVar18 = 0;
        piVar13 = param_1 + (long)iVar19 + (long)(1 - param_5) + -1;
        piVar15 = param_1 + (long)iVar19 + -1;
        iVar21 = *param_1;
        if (param_5 < 1) goto LAB_001039e8;
LAB_00103908:
        lVar14 = 0;
        iVar22 = 0;
        piVar16 = piVar15;
        do {
          psVar17 = param_4 + lVar14;
          lVar14 = lVar14 + 1;
          iVar22 = iVar22 - (iVar21 - *piVar16) * (int)*psVar17;
          piVar16 = piVar16 + -1;
        } while ((int)lVar14 < param_5);
        do {
          iVar22 = ((piVar15[1] - iVar21) - (iVar22 + iVar20 >> (param_7 & 0x1f)) <<
                   (ulong)(uVar3 & 0x1f)) >> (uVar3 & 0x1f);
          *(int *)((long)param_2 + lVar18 + (long)iVar19 * 4) = iVar22;
          uVar2 = iVar22 >> 0x1f | (uint)-iVar22 >> 0x1f;
          if ((int)uVar2 < 1) {
            if ((uVar2 != 0) && (0 < param_5)) {
              iVar23 = 1;
              psVar17 = param_4 + (param_5 + -1);
              piVar16 = piVar13;
              do {
                iVar27 = *piVar16;
                piVar16 = piVar16 + 1;
                iVar27 = iVar21 - iVar27;
                uVar2 = iVar27 >> 0x1f | (uint)-iVar27 >> 0x1f;
                *psVar17 = (short)uVar2 + *psVar17;
                iVar22 = iVar22 - ((int)-(uVar2 * iVar27) >> (param_7 & 0x1f)) * iVar23;
                iVar23 = iVar23 + 1;
                if (-1 < iVar22) break;
                psVar17 = psVar17 + -1;
              } while (iVar19 != iVar23);
            }
          }
          else if (0 < param_5) {
            iVar23 = 1;
            psVar17 = param_4 + (param_5 + -1);
            piVar16 = piVar13;
            do {
              iVar27 = *piVar16;
              piVar16 = piVar16 + 1;
              iVar27 = iVar21 - iVar27;
              uVar2 = iVar27 >> 0x1f | (uint)-iVar27 >> 0x1f;
              *psVar17 = *psVar17 - (short)uVar2;
              iVar22 = iVar22 - ((int)(iVar27 * uVar2) >> (param_7 & 0x1f)) * iVar23;
              iVar23 = iVar23 + 1;
              if (iVar22 < 1) break;
              psVar17 = psVar17 + -1;
            } while (iVar19 != iVar23);
          }
          lVar18 = lVar18 + 4;
          piVar13 = piVar13 + 1;
          piVar15 = piVar15 + 1;
          if (lVar18 == ((ulong)(uint)((param_3 + -2) - param_5) + 1) * 4) {
            return;
          }
          iVar21 = *(int *)((long)param_1 + lVar18);
          if (0 < param_5) goto LAB_00103908;
LAB_001039e8:
          iVar22 = 0;
        } while( true );
      }
    }
  }
  return;
}

