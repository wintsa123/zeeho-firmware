// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: z_adler32_z
// address: 0x20d3b0
// body: available
// range: 0x20d3b0-0x20d6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong z_adler32_z(ulong param_1,byte *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  byte *pbVar15;
  long lVar16;
  ulong uVar17;
  byte *pbVar18;
  ulong uVar19;
  long lVar20;
  
  uVar19 = param_1 >> 0x10 & 0xffff;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = *param_2 + param_1;
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    uVar19 = param_1 + uVar19;
    if (0xfff0 < uVar19) {
      uVar19 = uVar19 - 0xfff1;
    }
    return param_1 | uVar19 << 0x10;
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  if (param_3 < 0x10) {
    for (uVar17 = 0; param_3 != uVar17; uVar17 = uVar17 + 1) {
      param_1 = param_1 + param_2[uVar17];
      uVar19 = uVar19 + param_1;
    }
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    return param_1 | (uVar19 % 0xfff1) * 0x10000;
  }
  while (0x15af < param_3) {
    param_3 = param_3 - 0x15b0;
    pbVar18 = param_2 + 0x15b0;
    pbVar15 = param_2;
    do {
      param_2 = pbVar15 + 0x10;
      lVar20 = *pbVar15 + param_1;
      lVar16 = (ulong)pbVar15[1] + lVar20;
      lVar1 = (ulong)pbVar15[2] + lVar16;
      lVar2 = (ulong)pbVar15[3] + lVar1;
      lVar3 = (ulong)pbVar15[4] + lVar2;
      lVar4 = (ulong)pbVar15[5] + lVar3;
      lVar5 = (ulong)pbVar15[6] + lVar4;
      lVar6 = (ulong)pbVar15[7] + lVar5;
      lVar7 = (ulong)pbVar15[8] + lVar6;
      lVar8 = (ulong)pbVar15[9] + lVar7;
      lVar9 = (ulong)pbVar15[10] + lVar8;
      lVar10 = (ulong)pbVar15[0xb] + lVar9;
      lVar11 = (ulong)pbVar15[0xc] + lVar10;
      lVar12 = (ulong)pbVar15[0xd] + lVar11;
      lVar13 = (ulong)pbVar15[0xe] + lVar12;
      param_1 = (ulong)pbVar15[0xf] + lVar13;
      uVar19 = uVar19 + lVar20 + lVar16 + lVar1 + lVar2 + lVar3 + lVar4 + lVar5 + lVar6 +
                        lVar7 + lVar8 + lVar9 + lVar10 + lVar11 + lVar12 + lVar13 + param_1;
      pbVar15 = param_2;
    } while (param_2 != pbVar18);
    param_1 = param_1 % 0xfff1;
    uVar19 = uVar19 % 0xfff1;
  }
  if (param_3 != 0) {
    lVar20 = (param_3 >> 4) * 0x10;
    pbVar18 = param_2;
    while (param_2 + lVar20 + 0x10 != pbVar18 + 0x10) {
      lVar16 = *pbVar18 + param_1;
      lVar1 = (ulong)pbVar18[1] + lVar16;
      lVar2 = (ulong)pbVar18[2] + lVar1;
      lVar3 = (ulong)pbVar18[3] + lVar2;
      lVar4 = (ulong)pbVar18[4] + lVar3;
      lVar5 = (ulong)pbVar18[5] + lVar4;
      lVar6 = (ulong)pbVar18[6] + lVar5;
      lVar7 = (ulong)pbVar18[7] + lVar6;
      lVar8 = (ulong)pbVar18[8] + lVar7;
      lVar9 = (ulong)pbVar18[9] + lVar8;
      lVar10 = (ulong)pbVar18[10] + lVar9;
      lVar11 = (ulong)pbVar18[0xb] + lVar10;
      lVar12 = (ulong)pbVar18[0xc] + lVar11;
      lVar13 = (ulong)pbVar18[0xd] + lVar12;
      lVar14 = (ulong)pbVar18[0xe] + lVar13;
      param_1 = (ulong)pbVar18[0xf] + lVar14;
      uVar19 = param_1 + lVar1 + lVar2 + uVar19 + lVar16 + lVar3 + lVar4 + lVar5 + lVar6 +
                         lVar7 + lVar8 + lVar9 + lVar10 + lVar11 + lVar12 + lVar13 + lVar14;
      pbVar18 = pbVar18 + 0x10;
    }
    for (lVar16 = 0; lVar16 != param_3 + (param_3 >> 4) * -0x10; lVar16 = lVar16 + 1) {
      param_1 = param_1 + param_2[lVar16 + lVar20];
      uVar19 = uVar19 + param_1;
    }
    param_1 = param_1 % 0xfff1;
    uVar19 = uVar19 % 0xfff1;
  }
  return param_1 | uVar19 << 0x10;
}

