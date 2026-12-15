// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001210a8
// address: 0x1210a8
// body: available
// range: 0x1210a8-0x12121f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001210a8(uint *param_1,uint *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  uVar5 = param_1[2];
  uVar7 = param_1[3];
  uVar6 = *param_1;
  uVar8 = param_1[1];
  uVar12 = param_1[5];
  uVar16 = param_1[6];
  uVar15 = param_1[7];
  uVar17 = param_1[8];
  uVar13 = param_1[9];
  uVar9 = uVar7 * 5;
  uVar10 = param_1[4] * 5;
  puVar11 = param_2;
  while (puVar11 + 4 != (uint *)((long)param_2 + (param_3 & 0xfffffffffffffff0) + 0x10)) {
    uVar16 = (*(uint *)((long)puVar11 + 3) >> 2 & 0x3ffffff) + uVar16;
    uVar1 = (*(uint *)((long)puVar11 + 6) >> 4 & 0x3ffffff) + uVar15;
    uVar2 = uVar17 + (*(uint *)((long)puVar11 + 9) >> 6);
    uVar12 = (*puVar11 & 0x3ffffff) + uVar12;
    uVar13 = ((uint)((char)param_1[0xe] == '\0') << 0x18 | puVar11[3] >> 8) + uVar13;
    uVar14 = (ulong)uVar16 * (ulong)uVar10 + (ulong)uVar12 * (ulong)uVar6 +
             (ulong)uVar1 * (ulong)uVar9 + (ulong)uVar2 * (ulong)(uVar5 * 5) +
             (ulong)uVar13 * (ulong)(uVar8 * 5);
    uVar3 = (ulong)uVar6 * (ulong)uVar16 + (ulong)uVar12 * (ulong)uVar8 +
            (ulong)uVar10 * (ulong)uVar1 + (ulong)uVar2 * (ulong)uVar9 +
            (uVar14 >> 0x1a & 0xffffffff) + (ulong)(uVar5 * 5) * (ulong)uVar13;
    uVar4 = (ulong)uVar16 * (ulong)uVar8 + (ulong)uVar12 * (ulong)uVar5 +
            (ulong)uVar6 * (ulong)uVar1 + (ulong)uVar10 * (ulong)uVar2 +
            (uVar3 >> 0x1a & 0xffffffff) + (ulong)uVar9 * (ulong)uVar13;
    uVar15 = (uint)uVar4 & 0x3ffffff;
    uVar4 = (ulong)uVar16 * (ulong)uVar5 + (ulong)uVar12 * (ulong)uVar7 +
            (ulong)uVar1 * (ulong)uVar8 + (ulong)uVar6 * (ulong)uVar2 +
            (uVar4 >> 0x1a & 0xffffffff) + (ulong)uVar10 * (ulong)uVar13;
    uVar17 = (uint)uVar4 & 0x3ffffff;
    uVar4 = (ulong)uVar16 * (ulong)uVar7 + (ulong)uVar12 * (ulong)param_1[4] +
            (ulong)uVar1 * (ulong)uVar5 + (ulong)uVar2 * (ulong)uVar8 +
            (uVar4 >> 0x1a & 0xffffffff) + (ulong)uVar6 * (ulong)uVar13;
    uVar13 = (uint)uVar4 & 0x3ffffff;
    uVar16 = (int)(uVar4 >> 0x1a) * 5 + ((uint)uVar14 & 0x3ffffff);
    uVar12 = uVar16 & 0x3ffffff;
    uVar16 = ((uint)uVar3 & 0x3ffffff) + (uVar16 >> 0x1a);
    puVar11 = puVar11 + 4;
  }
  param_1[5] = uVar12;
  param_1[6] = uVar16;
  param_1[7] = uVar15;
  param_1[8] = uVar17;
  param_1[9] = uVar13;
  return 0x90;
}

