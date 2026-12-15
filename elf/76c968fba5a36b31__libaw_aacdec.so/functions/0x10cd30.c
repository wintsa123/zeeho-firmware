// 功能：功能未能确认；检查 uVar20 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: aw_tereoProcess
// address: 0x10cd30
// body: available
// range: 0x10cd30-0x10cf8b inclusive
// range: 0x10cf90-0x10d04b inclusive
// range: 0x10d050-0x10d183 inclusive
// range: 0x10d188-0x10d25f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 aw_tereoProcess(long *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  byte *pbVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  short *psVar26;
  uint uVar27;
  byte *local_18;
  byte *local_10;
  int local_8;
  uint local_4;
  
  if (param_1 == (long *)0x0) {
    return 0xffffffff;
  }
  lVar23 = *param_1;
  if (lVar23 == 0) {
    uVar11 = 0xffffffff;
  }
  else {
    if (((*(int *)(lVar23 + 0x8f0) == 1) && (*(int *)((long)param_1 + 0x6c) == 1)) &&
       ((*(int *)(lVar23 + 0xbc4) != 0 || (*(int *)(lVar23 + 0xbe8) != 0)))) {
      if (*(char *)(lVar23 + 0x87d) == '\x02') {
        lVar13 = 0x80;
        psVar26 = (short *)(aw_fBandTabShort +
                           (long)*(int *)(aw_fBandTabShortOffset +
                                         (long)*(int *)(lVar23 + 0x878) * 4) * 2);
      }
      else {
        lVar13 = 0x400;
        psVar26 = (short *)(aw_fBandTabLong +
                           (long)*(int *)(aw_fBandTabLongOffset + (long)*(int *)(lVar23 + 0x878) * 4
                                         ) * 2);
      }
      lVar25 = lVar23 + 0x1048;
      lVar1 = lVar23 + 0x2048;
      local_10 = (byte *)(lVar23 + 0xbc8);
      lVar24 = lVar1;
      if (*(char *)(lVar23 + 0x8ad) != '\0') {
        uVar27 = (uint)*(byte *)(lVar23 + 0x87f);
        local_18 = (byte *)(lVar23 + 0x8ae);
        local_8 = 0;
        local_4 = 0;
        do {
          iVar22 = 0;
          uVar7 = (uint)*local_18;
          if (*local_18 != 0) {
            do {
              iVar8 = *(int *)(lVar23 + 0xbc4);
              uVar20 = (ulong)(byte)((int)(uint)*local_10 >> local_4);
              if (uVar27 == 0) {
                iVar8 = 0x1f;
                if (0x1f < *(int *)(lVar23 + 0x1040)) {
                  uVar7 = 0;
LAB_0010d200:
                  *(int *)(lVar23 + 0x1040) = iVar8;
LAB_0010cf74:
                  iVar8 = 0x1f;
                  if (uVar7 != 0) {
                    if ((int)uVar7 < 0) {
                      iVar8 = -1;
                    }
                    else {
                      iVar8 = 0;
                      while( true ) {
                        uVar7 = uVar7 << 1;
                        if ((int)uVar7 < 0) break;
                        iVar8 = iVar8 + 1;
                      }
                    }
                  }
                }
                if (iVar8 < *(int *)(lVar23 + 0x1044)) {
                  *(int *)(lVar23 + 0x1044) = iVar8;
                }
LAB_0010cfb0:
                uVar27 = (uint)*(byte *)(lVar23 + 0x87f);
                uVar7 = (uint)*local_18;
              }
              else {
                uVar5 = (int)psVar26[1] - (int)*psVar26;
                if (0 < (int)uVar5) {
                  uVar7 = 0;
                  uVar17 = 0;
                  uVar18 = 0;
                  lVar14 = lVar25;
                  lVar15 = lVar24;
                  pbVar21 = local_10 + 1;
                  uVar19 = local_4;
                  psVar6 = psVar26;
                  do {
                    bVar4 = *(byte *)(lVar23 + 0xb4c + (long)(int)(uVar27 * local_8) + uVar18);
                    uVar12 = (ulong)bVar4;
                    if (bVar4 - 0xe < 2) {
                      if ((iVar8 == 1) && ((uVar20 & 1) != 0)) {
                        uVar12 = (ulong)(bVar4 ^ 1);
                      }
                      uVar10 = -(int)*(short *)(lVar23 + 0x9e4 + (long)(int)(uVar27 * local_8) * 2 +
                                               uVar18 * 2);
                      uVar9 = ((int)uVar10 >> 2) + 2;
                      iVar2 = *(int *)(&DAT_00115d78 + ((uVar12 & 1) * 4 + ((ulong)uVar10 & 3)) * 4)
                      ;
                      if ((int)uVar9 < 1) {
                        uVar9 = -uVar9;
                        if (0x1f < (int)uVar9) {
                          uVar9 = 0x1f;
                        }
                        lVar16 = 0;
                        do {
                          uVar10 = (int)((ulong)((long)*(int *)(lVar14 + lVar16 * 4) * (long)iVar2)
                                        >> 0x20) >> (uVar9 & 0x1f);
                          *(uint *)(lVar15 + lVar16 * 4) = uVar10;
                          lVar16 = lVar16 + 1;
                          uVar7 = uVar7 | (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
                        } while ((ulong)(uVar5 - 1) + 1 != lVar16);
                        lVar16 = ((long)(int)(uVar5 - 1) + 1) * 4;
                        lVar14 = lVar14 + lVar16;
                        lVar15 = lVar15 + lVar16;
                      }
                      else {
                        if (0x1e < (int)uVar9) {
                          uVar9 = 0x1e;
                        }
                        lVar16 = 0;
                        do {
                          uVar10 = (uint)((ulong)((long)*(int *)(lVar14 + lVar16 * 4) * (long)iVar2)
                                         >> 0x20);
                          if ((int)uVar10 >> 0x1f != (int)uVar10 >> (0x1f - uVar9 & 0x1f)) {
                            uVar10 = (int)uVar10 >> 0x1f ^ (1 << (ulong)(0x1f - uVar9 & 0x1f)) - 1U;
                          }
                          uVar10 = uVar10 << (ulong)(uVar9 & 0x1f);
                          *(uint *)(lVar15 + lVar16 * 4) = uVar10;
                          lVar16 = lVar16 + 1;
                          uVar7 = uVar7 | (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
                        } while ((ulong)(uVar5 - 1) + 1 != lVar16);
                        lVar16 = ((long)(int)(uVar5 - 1) + 1) * 4;
                        lVar14 = lVar14 + lVar16;
                        lVar15 = lVar15 + lVar16;
                      }
                    }
                    else {
                      if (bVar4 != 0xd) {
                        if (iVar8 == 1) {
                          if ((uVar20 & 1) != 0) goto LAB_0010d10c;
                        }
                        else if (iVar8 == 2) {
LAB_0010d10c:
                          lVar16 = 0;
                          do {
                            iVar2 = *(int *)(lVar15 + lVar16 * 4);
                            iVar3 = *(int *)(lVar14 + lVar16 * 4);
                            uVar9 = iVar3 + iVar2;
                            uVar10 = iVar3 - iVar2;
                            *(uint *)(lVar14 + lVar16 * 4) = uVar9;
                            *(uint *)(lVar15 + lVar16 * 4) = uVar10;
                            lVar16 = lVar16 + 1;
                            uVar17 = uVar17 | (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
                            uVar7 = uVar7 | (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
                          } while ((ulong)(uVar5 - 1) + 1 != lVar16);
                          lVar16 = ((long)(int)(uVar5 - 1) + 1) * 4;
                          lVar14 = lVar14 + lVar16;
                          lVar15 = lVar15 + lVar16;
                          goto LAB_0010cf20;
                        }
                      }
                      uVar12 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
                      lVar14 = lVar14 + uVar12;
                      lVar15 = lVar15 + uVar12;
                    }
LAB_0010cf20:
                    uVar19 = uVar19 + 1;
                    if (uVar19 == 8) {
                      uVar20 = (ulong)*pbVar21;
                      uVar19 = 0;
                      pbVar21 = pbVar21 + 1;
                      if (uVar18 != uVar27 - 1) goto LAB_0010ced4;
LAB_0010cf40:
                      iVar8 = 0x1f;
                      if (uVar17 == 0) goto LAB_0010cf68;
                      if (-1 < (int)uVar17) {
                        iVar2 = 0;
                        do {
                          iVar8 = iVar2;
                          uVar17 = uVar17 << 1;
                          iVar2 = iVar8 + 1;
                        } while (-1 < (int)uVar17);
LAB_0010cf68:
                        if (iVar8 < *(int *)(lVar23 + 0x1040)) goto LAB_0010d200;
                        goto LAB_0010cf74;
                      }
                      iVar8 = -1;
                      if (-1 < *(int *)(lVar23 + 0x1040)) goto LAB_0010d200;
                      goto LAB_0010cf74;
                    }
                    uVar20 = uVar20 >> 1;
                    if (uVar18 == uVar27 - 1) goto LAB_0010cf40;
LAB_0010ced4:
                    uVar18 = uVar18 + 1;
                    uVar5 = (int)psVar6[2] - (int)psVar6[1];
                    psVar6 = psVar6 + 1;
                  } while (0 < (int)uVar5);
                  goto LAB_0010cfb0;
                }
              }
              iVar22 = iVar22 + 1;
              lVar25 = lVar25 + lVar13 * 4;
              lVar24 = lVar24 + lVar13 * 4;
            } while (iVar22 < (int)uVar7);
          }
          local_18 = local_18 + 1;
          local_8 = local_8 + 1;
          uVar7 = local_4 + uVar27;
          local_4 = uVar7 & 7;
          local_10 = local_10 + (uVar7 >> 3);
        } while (local_8 < (int)(uint)*(byte *)(lVar23 + 0x8ad));
      }
      if ((lVar1 != lVar25) || (lVar24 != lVar23 + 0x3048)) {
        return 0xffffffe9;
      }
    }
    uVar11 = 0;
  }
  return uVar11;
}

