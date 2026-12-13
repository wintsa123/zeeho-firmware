// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0010d448
// address: 0x10d448
// body: available
// range: 0x10d448-0x10d79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d448(byte *param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  pbVar1 = param_2 + 8;
  do {
    bVar2 = *param_2;
    bVar3 = param_2[param_4 * 2];
    bVar4 = param_2[param_4];
    bVar5 = param_2[param_4 * 3];
    bVar6 = param_2[param_4 * 4];
    bVar7 = param_2[param_4 * 5];
    bVar8 = param_2[param_4 * 6];
    bVar9 = param_2[param_4 * 7];
    bVar10 = param_2[param_4 * 8];
    param_2 = param_2 + 1;
    uVar16 = (uint)bVar3;
    uVar13 = (uint)bVar4;
    uVar17 = (uint)bVar6;
    *param_1 = (byte)((int)((uint)(byte)(&DAT_00129210)
                                        [(int)((((uint)bVar2 * 0xe + (uint)bVar3 * -7 +
                                                 (uint)bVar4 * 0x17 + (uint)bVar5 * 3) - (uint)bVar6
                                               ) + 0x10) >> 5] + (uint)*param_1 + 1) >> 1);
    uVar15 = (uint)bVar5;
    param_1[param_3] =
         (byte)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uint)bVar2 * -3 + (uint)bVar5 * -6 +
                                           uVar13 * 0x13 + uVar16 * 0x14 + (uint)bVar6 * 3) -
                                         (uint)bVar7) + 0x10) >> 5] + (uint)param_1[param_3] + 1) >>
               1);
    uVar11 = (uint)bVar7;
    param_1[param_3 * 2] =
         (byte)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar13 + uVar17) * -6 + (uVar16 + uVar15) * 0x14 +
                                          (uint)bVar2 * 2 + (uint)bVar7 * 3) - (uint)bVar8) + 0x10)
                                   >> 5] + (uint)param_1[param_3 * 2] + 1) >> 1);
    uVar14 = (uint)bVar8;
    uVar12 = (uint)bVar9;
    param_1[param_3 * 3] =
         (byte)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar16 + uVar11) * -6 + (uVar15 + uVar17) * 0x14 +
                                          (uVar13 + bVar8) * 3) - ((uint)bVar2 + (uint)bVar9)) +
                                        0x10) >> 5] + (uint)param_1[param_3 * 3] + 1) >> 1);
    uVar13 = (uint)bVar10;
    param_1[param_3 * 4] =
         (byte)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar15 + uVar14) * -6 + (uVar17 + uVar11) * 0x14 +
                                          (uVar16 + bVar9) * 3) - ((uint)bVar4 + (uint)bVar10)) +
                                        0x10) >> 5] + (uint)param_1[param_3 * 4] + 1) >> 1);
    param_1[param_3 * 5] =
         (byte)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar17 + uVar12) * -6 + (uVar11 + uVar14) * 0x14 +
                                          (uVar15 + uVar13) * 3) - ((uint)bVar3 + (uint)bVar10)) +
                                        0x10) >> 5] + (uint)param_1[param_3 * 5] + 1) >> 1);
    param_1[param_3 * 6] =
         (byte)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)(((uVar11 * -6 + uVar13 * -3 + uVar14 * 0x14 + uVar12 * 0x13
                                          + (uint)bVar6 * 3) - (uint)bVar5) + 0x10) >> 5] +
                      (uint)param_1[param_3 * 6] + 1) >> 1);
    param_1[param_3 * 7] =
         (byte)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar14 + bVar10) * -6 + (bVar9 + uVar13) * 0x14 +
                                          (bVar7 + uVar12) * 3) - ((uint)bVar6 + (uint)bVar8)) +
                                        0x10) >> 5] + (uint)param_1[param_3 * 7] + 1) >> 1);
    param_1 = param_1 + 1;
  } while (param_2 != pbVar1);
  return;
}

