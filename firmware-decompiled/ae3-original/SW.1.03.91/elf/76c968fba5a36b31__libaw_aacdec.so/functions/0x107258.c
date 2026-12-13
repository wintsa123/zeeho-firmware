// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0xbd8 处的操作。
// rea decompile_all
// name: aw_equantize
// address: 0x107258
// body: available
// range: 0x107258-0x1073ab inclusive
// range: 0x1073b0-0x10747b inclusive
// range: 0x107480-0x1075cb inclusive
// range: 0x1075d0-0x10771b inclusive
// range: 0x107720-0x107733 inclusive
// range: 0x107738-0x10774b inclusive
// range: 0x107750-0x107857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 aw_equantize(long *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  short *psVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  int iVar22;
  ulong uVar23;
  uint uVar24;
  uint *puVar25;
  uint uVar26;
  byte *pbVar27;
  int local_44;
  int local_38;
  int local_34;
  short *local_30;
  long local_28;
  uint local_10 [4];
  
  if ((param_1 == (long *)0x0) || (lVar17 = *param_1, lVar17 == 0)) {
    uVar14 = 0xfffffffe;
  }
  else {
    if ((param_2 == 1) && (*(int *)(lVar17 + 0x8f0) == 1)) {
      lVar13 = 1;
      lVar9 = lVar17;
    }
    else {
      lVar13 = (long)param_2;
      lVar9 = lVar17 + lVar13 * 0x3a;
    }
    if (*(char *)(lVar9 + 0x87d) == '\x02') {
      local_44 = 0x80;
      local_30 = (short *)(aw_fBandTabShort +
                          (long)*(int *)(aw_fBandTabShortOffset + (long)*(int *)(lVar17 + 0x878) * 4
                                        ) * 2);
    }
    else {
      local_44 = 0x400;
      local_30 = (short *)(aw_fBandTabLong +
                          (long)*(int *)(aw_fBandTabLongOffset + (long)*(int *)(lVar17 + 0x878) * 4)
                          * 2);
    }
    lVar2 = lVar17 + lVar13 * 4;
    puVar25 = (uint *)(lVar17 + lVar13 * 0x1000 + 0x1048);
    local_28 = lVar17 + lVar13 * 0xf0 + 0x8f4;
    *(undefined4 *)(lVar2 + 0xbd8) = 0;
    pbVar27 = (byte *)(lVar17 + lVar13 * 0x78 + 0xad4);
    *(undefined4 *)(lVar2 + 0xbe4) = 0;
    uVar10 = (uint)*(byte *)(lVar9 + 0x8ad);
    if (*(byte *)(lVar9 + 0x8ad) == 0) {
      iVar22 = 0x1f;
    }
    else {
      uVar15 = (uint)*(byte *)(lVar9 + 0x87f);
      uVar26 = 0;
      local_38 = 0;
      do {
        local_34 = 0;
        if (*(char *)(lVar9 + 0x87c + (long)local_38 + 0x32) == '\0') {
          uVar23 = (ulong)uVar15;
        }
        else {
          do {
            if (uVar15 != 0) {
              iVar22 = (int)local_30[1] - (int)*local_30;
              bVar7 = *pbVar27;
              if (iVar22 < 1) {
                return 0xffffffe8;
              }
              lVar17 = 0;
              psVar8 = local_30;
              do {
                uVar10 = (uint)bVar7;
                if (uVar10 < 0xc) {
                  uVar10 = (int)*(short *)(local_28 + lVar17 * 2) - 100;
                  uVar23 = (ulong)uVar10 & 3;
                  iVar1 = ((int)uVar10 >> 2) + 5;
                  iVar6 = *(int *)(&DAT_00114f58 + uVar23 * 4);
                  uVar10 = 0x1c - iVar1;
                  lVar13 = uVar23 * 0x40;
                  if ((int)uVar10 < 0x20) {
                    if ((int)uVar10 < 1) {
                      uVar10 = -uVar10;
                      if (0x1f < (int)uVar10) {
                        uVar10 = 0x1f;
                      }
                      lVar18 = 0;
                      do {
                        iVar16 = *(int *)(&DAT_00114e58 + lVar18 + lVar13);
                        iVar20 = iVar16 << (ulong)(uVar10 & 0x1f);
                        if (0x3fffffff >> (uVar10 & 0x1f) < iVar16) {
                          iVar20 = 0x3fffffff;
                        }
                        *(int *)((long)local_10 + lVar18) = iVar20;
                        lVar18 = lVar18 + 4;
                      } while (lVar18 != 0x10);
                    }
                    else {
                      local_10[0] = 0;
                      local_10[1] = *(int *)(&DAT_00114e5c + lVar13) >> (uVar10 & 0x1f);
                      local_10[2] = *(int *)(&DAT_00114e60 + lVar13) >> (uVar10 & 0x1f);
                      local_10[3] = *(int *)(&DAT_00114e64 + lVar13) >> (uVar10 & 0x1f);
                    }
                  }
                  else {
                    local_10[0] = 0;
                    local_10[1] = 0;
                    local_10[2] = 0;
                    local_10[3] = 0;
                  }
                  uVar10 = 0;
                  puVar21 = puVar25;
                  iVar20 = iVar22;
                  do {
                    while( true ) {
                      uVar15 = (int)*puVar21 >> 0x1f;
                      iVar16 = (*puVar21 ^ uVar15) - uVar15;
                      if (3 < iVar16) break;
                      uVar11 = local_10[iVar16];
LAB_0010748c:
                      uVar10 = uVar10 | uVar11;
                      iVar20 = iVar20 + -1;
                      *puVar21 = (uVar15 ^ uVar11) - uVar15;
                      puVar21 = puVar21 + 1;
                      if (iVar20 == 0) goto LAB_001074f8;
                    }
                    if (iVar16 < 0x10) {
                      iVar16 = *(int *)(&DAT_00114e58 + (long)iVar16 * 4 + lVar13);
                      uVar24 = 0x19 - iVar1;
                    }
                    else if (iVar16 < 0x40) {
                      iVar16 = (int)((ulong)((long)*(int *)(&DAT_00114f68 +
                                                           (long)(iVar16 + -0x10) * 4) * (long)iVar6
                                            ) >> 0x20);
                      uVar24 = 0x15 - iVar1;
                    }
                    else {
                      iVar12 = iVar16 * 0x20000;
                      iVar19 = 0;
                      if (iVar12 < 0x8000000) {
                        iVar12 = iVar16 * 0x200000;
                        iVar19 = 4;
                      }
                      if (iVar12 < 0x20000000) {
                        iVar19 = iVar19 + 2;
                        iVar12 = iVar12 << 2;
                      }
                      if (iVar12 < 0x40000000) {
                        iVar19 = iVar19 + 1;
                        iVar12 = iVar12 << 1;
                      }
                      iVar16 = -0xa7e7a7;
                      if (0x5a827999 < iVar12) {
                        iVar16 = -0x10a884c;
                      }
                      iVar3 = 0x236c498d;
                      if (0x5a827999 < iVar12) {
                        iVar3 = 0x27c2cef0;
                      }
                      iVar4 = 0x5957aa1b;
                      if (0x5a827999 < iVar12) {
                        iVar4 = 0x46e9408b;
                      }
                      iVar5 = -0x4fd1b7d8;
                      if (0x5a827999 < iVar12) {
                        iVar5 = -0x2ccc095c;
                      }
                      lVar18 = 0x29a0bda9;
                      if (0x5a827999 < iVar12) {
                        lVar18 = 0x10852163;
                      }
                      uVar24 = (0x18 - iVar1) - *(int *)(&UNK_00115048 + (long)iVar19 * 4);
                      iVar16 = (int)((ulong)((long)((int)((ulong)((long)(iVar16 + (int)((ulong)((
                                                  long)iVar12 *
                                                  (long)(iVar3 + (int)((ulong)((long)iVar12 *
                                                                              (long)(iVar4 + (int)((
                                                  ulong)((long)iVar12 *
                                                        (long)(iVar5 + (int)((ulong)(iVar12 * lVar18
                                                                                    ) >> 0x20))) >>
                                                  0x20))) >> 0x20))) >> 0x20)) *
                                                  (long)*(int *)(&UNK_00115028 + (long)iVar19 * 4))
                                                  >> 0x20) << 3) * (long)iVar6) >> 0x20);
                    }
                    if ((int)uVar24 < 1) {
                      uVar24 = -uVar24;
                      if (0x1f < (int)uVar24) {
                        uVar24 = 0x1f;
                      }
                      uVar11 = iVar16 << (ulong)(uVar24 & 0x1f);
                      if (0x3fffffff >> (uVar24 & 0x1f) < iVar16) {
                        uVar11 = 0x3fffffff;
                      }
                      goto LAB_0010748c;
                    }
                    if (0x1f < (int)uVar24) {
                      uVar24 = 0x1f;
                    }
                    iVar20 = iVar20 + -1;
                    uVar24 = iVar16 >> (uVar24 & 0x1f);
                    uVar10 = uVar10 | uVar24;
                    *puVar21 = (uVar15 ^ uVar24) - uVar15;
                    puVar21 = puVar21 + 1;
                  } while (iVar20 != 0);
LAB_001074f8:
                  uVar15 = (uint)*(byte *)(lVar9 + 0x87f);
                  uVar26 = uVar26 | uVar10;
                  puVar25 = puVar25 + iVar22;
                  if ((int)uVar15 <= (int)lVar17 + 1) break;
                }
                else {
                  if (uVar10 == 0xd) {
                    *(undefined4 *)(lVar2 + 0xbd8) = 1;
                    uVar15 = (uint)*(byte *)(lVar9 + 0x87f);
                  }
                  else if (uVar10 - 0xe < 2) {
                    *(undefined4 *)(lVar2 + 0xbe4) = 1;
                    uVar15 = (uint)*(byte *)(lVar9 + 0x87f);
                  }
                  puVar25 = puVar25 + iVar22;
                  if ((int)uVar15 <= (int)lVar17 + 1) break;
                }
                iVar22 = (int)psVar8[2] - (int)psVar8[1];
                bVar7 = pbVar27[lVar17 + 1];
                lVar17 = lVar17 + 1;
                psVar8 = psVar8 + 1;
                if (iVar22 < 1) {
                  return 0xffffffe8;
                }
              } while( true );
            }
            local_34 = local_34 + 1;
            uVar23 = (ulong)uVar15;
            puVar25 = puVar25 + (local_44 - local_30[uVar23]);
          } while (local_34 < (int)(uint)*(byte *)(lVar9 + 0x87c + (long)local_38 + 0x32));
          uVar10 = (uint)*(byte *)(lVar9 + 0x8ad);
        }
        pbVar27 = pbVar27 + (byte)uVar15;
        local_28 = local_28 + uVar23 * 2;
        local_38 = local_38 + 1;
      } while (local_38 < (int)uVar10);
      iVar22 = 0x1f;
      *(uint *)((long)param_1 + 0x9c) = *(uint *)((long)param_1 + 0x9c) | *(uint *)(lVar2 + 0xbd8);
      if (uVar26 != 0) {
        if ((int)uVar26 < 0) {
          iVar22 = -1;
        }
        else {
          iVar1 = 0;
          do {
            iVar22 = iVar1;
            uVar26 = uVar26 << 1;
            iVar1 = iVar22 + 1;
          } while (-1 < (int)uVar26);
        }
      }
    }
    *(int *)(lVar2 + 0x1040) = iVar22;
    uVar14 = 0;
  }
  return uVar14;
}

