// 功能：功能未能确认；检查 uVar23 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011c5f4
// address: 0x11c5f4
// body: available
// range: 0x11c5f4-0x11c887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011c5f4(long param_1,long *param_2,int param_3,long param_4,int param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  ushort *puVar20;
  ushort *puVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  
  lVar22 = 0;
  lVar13 = *(long *)(param_1 + 0x280);
  lVar15 = *(long *)(param_1 + 0x1b0);
  lVar2 = *(long *)(lVar13 + 0x10);
  lVar4 = *(long *)(lVar13 + 0x18);
  lVar3 = *(long *)(lVar13 + 0x20);
  lVar13 = *(long *)(lVar13 + 0x28);
  uVar23 = *(uint *)(param_1 + 0x88);
  uVar12 = *(ulong *)(&DAT_0012f6e0 + ((ulong)*(uint *)(param_1 + 0xa8) & 3) * 8);
  while( true ) {
    param_5 = param_5 + -1;
    if (param_5 < 0) break;
    lVar9 = (ulong)(uint)(param_3 + (int)lVar22) * 8;
    puVar20 = *(ushort **)(param_4 + lVar22 * 8);
    pbVar19 = *(byte **)(*param_2 + lVar9);
    pbVar17 = *(byte **)(param_2[1] + lVar9);
    pbVar18 = *(byte **)(param_2[2] + lVar9);
    puVar21 = puVar20;
    if (((ulong)puVar20 & 3) != 0) {
      bVar5 = *pbVar18;
      lVar9 = lVar15 + (uVar12 & 0xff);
      bVar6 = *pbVar17;
      uVar23 = uVar23 - 1;
      bVar7 = *pbVar19;
      pbVar18 = pbVar18 + 1;
      pbVar17 = pbVar17 + 1;
      pbVar19 = pbVar19 + 1;
      puVar21 = puVar20 + 1;
      *puVar20 = (*(byte *)(lVar9 + (int)((uint)bVar7 + *(int *)(lVar2 + (ulong)bVar5 * 4))) & 0xf8)
                 << 8 | (ushort)(*(byte *)(lVar9 + (int)((uint)bVar7 +
                                                        *(int *)(lVar4 + (ulong)bVar6 * 4))) >> 3) |
                 (*(byte *)(lVar15 + (int)((uint)bVar7 +
                                          (int)((ulong)(*(long *)(lVar13 + (ulong)bVar6 * 8) +
                                                       *(long *)(lVar3 + (ulong)bVar5 * 8)) >> 0x10)
                                          ) + (uVar12 >> 1 & 0x7f)) & 0xfc) << 3;
    }
    uVar24 = (ulong)((uVar23 >> 1) << 1);
    for (uVar14 = 0; uVar24 != uVar14; uVar14 = uVar14 + 2) {
      uVar16 = uVar12 & 0xff;
      uVar8 = (uint)uVar12 >> 8;
      uVar11 = (uint)uVar12 << 0x18 | uVar8;
      bVar6 = pbVar19[uVar14];
      uVar10 = uVar12 >> 1;
      lVar9 = lVar15 + (uVar12 >> 8 & 0xff);
      bVar5 = pbVar19[uVar14 + 1];
      uVar12 = (ulong)(uVar8 << 0x18 | uVar11 >> 8);
      lVar1 = lVar15 + uVar16;
      *(uint *)(puVar21 + uVar14) =
           (*(byte *)(lVar15 + (int)((uint)bVar6 +
                                    (int)((ulong)(*(long *)(lVar13 + (ulong)pbVar17[uVar14] * 8) +
                                                 *(long *)(lVar3 + (ulong)pbVar18[uVar14] * 8)) >>
                                         0x10)) + (uVar10 & 0x7f)) & 0xfc) << 3 |
           ((*(byte *)(lVar9 + (int)((uint)bVar5 + *(int *)(lVar2 + (ulong)pbVar18[uVar14 + 1] * 4))
                      ) & 0xf8) << 8 |
            (uint)(*(byte *)(lVar9 + (int)((uint)bVar5 +
                                          *(int *)(lVar4 + (ulong)pbVar17[uVar14 + 1] * 4))) >> 3) |
           (*(byte *)(lVar15 + (int)((uint)bVar5 +
                                    (int)((ulong)(*(long *)(lVar13 + (ulong)pbVar17[uVar14 + 1] * 8)
                                                 + *(long *)(lVar3 + (ulong)pbVar18[uVar14 + 1] * 8)
                                                 ) >> 0x10)) + ((ulong)(uVar11 >> 1) & 0x7f)) & 0xfc
           ) << 3) << 0x10 |
           (*(byte *)(lVar1 + (int)((uint)bVar6 + *(int *)(lVar2 + (ulong)pbVar18[uVar14] * 4))) &
           0xf8) << 8 |
           (uint)(*(byte *)(lVar1 + (int)((uint)bVar6 + *(int *)(lVar4 + (ulong)pbVar17[uVar14] * 4)
                                         )) >> 3);
    }
    if ((uVar23 & 1) != 0) {
      bVar5 = pbVar19[uVar24];
      lVar9 = lVar15 + (uVar12 & 0xff);
      puVar21[(ulong)(uVar23 >> 1) * 2] =
           (*(byte *)(lVar9 + (int)((uint)bVar5 + *(int *)(lVar2 + (ulong)pbVar18[uVar24] * 4))) &
           0xf8) << 8 |
           (ushort)(*(byte *)(lVar9 + (int)((uint)bVar5 +
                                           *(int *)(lVar4 + (ulong)pbVar17[uVar24] * 4))) >> 3) |
           (*(byte *)(lVar15 + (int)((uint)bVar5 +
                                    (int)((ulong)(*(long *)(lVar13 + (ulong)pbVar17[uVar24] * 8) +
                                                 *(long *)(lVar3 + (ulong)pbVar18[uVar24] * 8)) >>
                                         0x10)) + (uVar12 >> 1 & 0x7f)) & 0xfc) << 3;
    }
    lVar22 = lVar22 + 1;
  }
  return;
}

