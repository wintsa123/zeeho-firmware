// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0010f488
// address: 0x10f488
// body: available
// range: 0x10f488-0x10f793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010f488(int param_1,byte *param_2,int param_3,long param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  
  iVar6 = (int)param_2;
  pbVar15 = (byte *)(*(long *)(param_4 + 0xa0) +
                    (long)*(int *)(*(long *)(param_4 + 0x18) + (long)param_1 * 4));
  if (-1 < param_3) {
    lVar7 = (long)param_3;
    if (param_5 == 0) {
      lVar9 = 0;
      do {
        pbVar5 = param_2 + lVar9;
        if (lVar7 == lVar9) goto LAB_0010f558;
        if (*(byte **)(param_4 + 0xa8) <= param_2 + lVar9) {
          return -2;
        }
        pbVar5 = pbVar15 + lVar9;
        pbVar2 = param_2 + lVar9;
        lVar9 = lVar9 + 1;
      } while (*pbVar2 == *pbVar5);
    }
    else {
      if (*(int *)(param_4 + 0x70) != 0) {
        pbVar2 = pbVar15 + lVar7;
        while (pbVar5 = param_2, pbVar15 < pbVar2) {
          if (*(byte **)(param_4 + 0xa8) <= param_2) {
            return -2;
          }
          bVar3 = *param_2;
          uVar13 = (uint)bVar3;
          if (bVar3 < 0xc0) {
            param_2 = param_2 + 1;
          }
          else {
            pbVar5 = param_2 + 1;
            if ((bVar3 >> 5 & 1) == 0) {
              param_2 = param_2 + 2;
              uVar13 = *pbVar5 & 0x3f | (uVar13 & 0x1f) << 6;
            }
            else {
              uVar8 = (uint)*pbVar5;
              uVar12 = (uint)param_2[2];
              if ((bVar3 >> 4 & 1) == 0) {
                uVar13 = (uVar8 & 0x3f) << 6 | (uVar13 & 0xf) << 0xc | uVar12 & 0x3f;
                param_2 = param_2 + 3;
              }
              else {
                bVar4 = param_2[3];
                if ((bVar3 >> 3 & 1) == 0) {
                  uVar13 = (uVar8 & 0x3f) << 0xc | (uVar12 & 0x3f) << 6 |
                           (uVar13 & 7) << 0x12 | bVar4 & 0x3f;
                  param_2 = param_2 + 4;
                }
                else {
                  pbVar5 = param_2 + 4;
                  if ((bVar3 >> 2 & 1) == 0) {
                    uVar13 = (bVar4 & 0x3f) << 6 |
                             (uVar8 & 0x3f) << 0x12 | (uVar12 & 0x3f) << 0xc |
                             (uVar13 & 3) << 0x18 | *pbVar5 & 0x3f;
                    param_2 = param_2 + 5;
                  }
                  else {
                    pbVar1 = param_2 + 5;
                    param_2 = param_2 + 6;
                    uVar13 = (bVar4 & 0x3f) << 0xc | (*pbVar5 & 0x3f) << 6 |
                             (uVar8 & 0x3f) << 0x18 | (uVar12 & 0x3f) << 0x12 |
                             (uVar13 & 1) << 0x1e | *pbVar1 & 0x3f;
                  }
                }
              }
            }
          }
          bVar3 = *pbVar15;
          uVar10 = (ulong)bVar3;
          if (bVar3 < 0xc0) {
            pbVar15 = pbVar15 + 1;
          }
          else {
            pbVar5 = pbVar15 + 1;
            uVar8 = (uint)bVar3;
            if ((bVar3 >> 5 & 1) == 0) {
              pbVar15 = pbVar15 + 2;
              uVar10 = (ulong)(*pbVar5 & 0x3f | (uVar8 & 0x1f) << 6);
            }
            else {
              uVar14 = (uint)*pbVar5;
              uVar12 = (uint)pbVar15[2];
              if ((bVar3 >> 4 & 1) == 0) {
                uVar10 = (ulong)((uVar14 & 0x3f) << 6 | (uVar8 & 0xf) << 0xc | uVar12 & 0x3f);
                pbVar15 = pbVar15 + 3;
              }
              else {
                bVar4 = pbVar15[3];
                if ((bVar3 >> 3 & 1) == 0) {
                  uVar10 = (ulong)((uVar14 & 0x3f) << 0xc | (uVar12 & 0x3f) << 6 |
                                  (uVar8 & 7) << 0x12 | bVar4 & 0x3f);
                  pbVar15 = pbVar15 + 4;
                }
                else {
                  pbVar5 = pbVar15 + 4;
                  if ((bVar3 >> 2 & 1) == 0) {
                    pbVar15 = pbVar15 + 5;
                    uVar10 = (ulong)((bVar4 & 0x3f) << 6 |
                                    (uVar14 & 0x3f) << 0x12 | (uVar12 & 0x3f) << 0xc |
                                    (uVar8 & 3) << 0x18 | *pbVar5 & 0x3f);
                  }
                  else {
                    pbVar1 = pbVar15 + 5;
                    pbVar15 = pbVar15 + 6;
                    uVar10 = (ulong)((bVar4 & 0x3f) << 0xc | (*pbVar5 & 0x3f) << 6 |
                                    (uVar14 & 0x3f) << 0x18 | (uVar12 & 0x3f) << 0x12 |
                                    (uVar8 & 1) << 0x1e | *pbVar1 & 0x3f);
                  }
                }
              }
            }
          }
          uVar8 = (uint)uVar10;
          if ((uVar13 != uVar8) &&
             (uVar8 + *(int *)(&DAT_001323d8 +
                              (ulong)*(ushort *)
                                      (&DAT_00121ed4 +
                                      (long)(int)((uVar8 & 0x7f) +
                                                 (uint)(byte)(&DAT_001301d4)[uVar10 >> 7] * 0x80) *
                                      2) * 8) != uVar13)) {
            puVar11 = (uint *)(&DAT_00133a54 +
                              (ulong)(byte)(&DAT_001323d7)
                                           [(ulong)*(ushort *)
                                                    (&DAT_00121ed4 +
                                                    (long)(int)((uVar8 & 0x7f) +
                                                               (uint)(byte)(&DAT_001301d4)
                                                                           [uVar10 >> 7] * 0x80) * 2
                                                    ) * 8] * 4);
            do {
              uVar8 = *puVar11;
              if (uVar13 < uVar8) {
                return -1;
              }
              puVar11 = puVar11 + 1;
            } while (uVar8 != uVar13);
          }
        }
LAB_0010f558:
        return (int)pbVar5 - iVar6;
      }
      lVar9 = 0;
      do {
        pbVar5 = param_2 + lVar9;
        if (lVar7 == lVar9) goto LAB_0010f558;
        if (*(byte **)(param_4 + 0xa8) <= param_2 + lVar9) {
          return -2;
        }
        pbVar2 = pbVar15 + lVar9;
        pbVar5 = param_2 + lVar9;
        lVar9 = lVar9 + 1;
      } while (*(char *)(*(long *)(param_4 + 0x50) + (ulong)*pbVar2) ==
               *(char *)(*(long *)(param_4 + 0x50) + (ulong)*pbVar5));
    }
  }
  return -1;
}

