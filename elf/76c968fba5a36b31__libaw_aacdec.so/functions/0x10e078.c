// 功能：功能未能确认。
// rea decompile_all
// name: FFT_32C
// address: 0x10e078
// body: available
// range: 0x10e078-0x10e343 inclusive
// range: 0x10e348-0x10e47b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FFT_32C(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  
  iVar23 = param_1[0x20];
  iVar13 = param_1[0x21];
  param_1[0x20] = param_1[2];
  param_1[0x21] = param_1[3];
  iVar12 = param_1[0x10];
  iVar11 = param_1[0x11];
  param_1[2] = iVar23;
  param_1[3] = iVar13;
  iVar22 = param_1[0x30];
  iVar14 = param_1[0x31];
  param_1[0x30] = param_1[6];
  param_1[0x31] = param_1[7];
  param_1[0x10] = param_1[4];
  param_1[0x11] = param_1[5];
  param_1[4] = iVar12;
  param_1[5] = iVar11;
  param_1[6] = iVar22;
  iVar17 = param_1[0x28];
  iVar18 = param_1[0x29];
  param_1[0x28] = param_1[10];
  param_1[0x29] = param_1[0xb];
  param_1[7] = iVar14;
  iVar19 = param_1[0x18];
  iVar15 = param_1[0x19];
  param_1[0x18] = param_1[0xc];
  param_1[0x19] = param_1[0xd];
  param_1[10] = iVar17;
  param_1[0xb] = iVar18;
  iVar20 = param_1[0x38];
  iVar21 = param_1[0x39];
  param_1[0x38] = param_1[0xe];
  param_1[0x39] = param_1[0xf];
  iVar3 = param_1[0x12];
  iVar4 = param_1[0x13];
  param_1[0x12] = param_1[0x24];
  param_1[0x24] = iVar3;
  param_1[0x13] = param_1[0x25];
  param_1[0xc] = iVar19;
  param_1[0xd] = iVar15;
  param_1[0xe] = iVar20;
  param_1[0xf] = iVar21;
  param_1[0x25] = iVar4;
  iVar3 = param_1[0x17];
  iVar4 = param_1[0x34];
  param_1[0x34] = param_1[0x16];
  param_1[0x16] = iVar4;
  iVar4 = param_1[0x1a];
  param_1[0x17] = param_1[0x35];
  param_1[0x35] = iVar3;
  param_1[0x1a] = param_1[0x2c];
  iVar3 = param_1[0x1b];
  param_1[0x1b] = param_1[0x2d];
  param_1[0x2c] = iVar4;
  iVar4 = param_1[0x1e];
  param_1[0x1e] = param_1[0x3c];
  param_1[0x2d] = iVar3;
  iVar3 = param_1[0x1f];
  param_1[0x1f] = param_1[0x3d];
  param_1[0x3c] = iVar4;
  param_1[0x3d] = iVar3;
  iVar3 = param_1[0x26];
  iVar4 = param_1[0x27];
  param_1[0x26] = param_1[0x32];
  param_1[0x32] = iVar3;
  param_1[0x27] = param_1[0x33];
  param_1[0x33] = iVar4;
  iVar3 = param_1[0x3a];
  param_1[0x3a] = param_1[0x2e];
  param_1[0x2e] = iVar3;
  iVar3 = param_1[0x3b];
  param_1[0x3b] = param_1[0x2f];
  param_1[0x2f] = iVar3;
  piVar10 = param_1;
  while( true ) {
    iVar3 = piVar10[8] - iVar17;
    iVar4 = piVar10[9] - iVar18;
    iVar5 = iVar3 - (iVar15 - iVar21);
    iVar3 = iVar3 + (iVar15 - iVar21);
    iVar6 = iVar4 - (iVar19 - iVar20);
    iVar4 = iVar4 + (iVar19 - iVar20);
    iVar18 = piVar10[9] + iVar18;
    iVar12 = iVar12 + iVar22;
    iVar11 = iVar11 + iVar14;
    iVar1 = *piVar10 + iVar23 + iVar12;
    iVar17 = piVar10[8] + iVar17;
    iVar2 = piVar10[1] + iVar13 + iVar11;
    iVar7 = iVar1 + iVar12 * -2;
    iVar8 = iVar12 + iVar22 * -2;
    iVar9 = iVar2 + iVar11 * -2;
    iVar22 = iVar11 + iVar14 * -2;
    iVar14 = iVar12 + iVar7 + iVar23 * -2;
    iVar13 = iVar11 + iVar9 + iVar13 * -2;
    iVar1 = iVar1 >> 1;
    iVar12 = iVar18 - (iVar15 + iVar21) >> 1;
    iVar18 = iVar18 + iVar15 + iVar21 >> 1;
    iVar11 = iVar17 - (iVar19 + iVar20) >> 1;
    iVar17 = iVar17 + iVar19 + iVar20 >> 1;
    iVar7 = iVar7 >> 1;
    iVar23 = iVar14 + iVar22 >> 1;
    iVar22 = iVar14 - iVar22 >> 1;
    iVar2 = iVar2 >> 1;
    iVar9 = iVar9 >> 1;
    iVar19 = iVar13 - iVar8 >> 1;
    iVar20 = iVar8 + iVar13 >> 1;
    iVar21 = (int)((ulong)((long)(iVar5 - iVar4) * 0x5a82799a) >> 0x20);
    iVar15 = (int)((ulong)((long)(iVar3 + iVar6) * 0x5a82799a) >> 0x20);
    iVar14 = (int)((ulong)((long)(iVar3 - iVar6) * 0x5a82799a) >> 0x20);
    iVar13 = (int)((ulong)((long)(iVar5 + iVar4) * 0x5a82799a) >> 0x20);
    *piVar10 = iVar17 + iVar1;
    piVar10[1] = iVar18 + iVar2;
    piVar10[2] = iVar23 + iVar15;
    piVar10[3] = iVar19 - iVar14;
    piVar10[4] = iVar12 + iVar7;
    piVar10[5] = iVar9 - iVar11;
    piVar10[6] = iVar22 - iVar21;
    piVar10[7] = iVar20 - iVar13;
    piVar10[8] = iVar1 - iVar17;
    piVar10[9] = iVar2 - iVar18;
    piVar10[10] = iVar23 - iVar15;
    piVar10[0xb] = iVar19 + iVar14;
    piVar10[0xc] = iVar7 - iVar12;
    piVar10[0xd] = iVar11 + iVar9;
    piVar10[0xe] = iVar22 + iVar21;
    piVar10[0xf] = iVar20 + iVar13;
    if (piVar10 + 0x10 == param_1 + 0x40) break;
    iVar23 = piVar10[0x12];
    iVar13 = piVar10[0x13];
    iVar12 = piVar10[0x14];
    iVar11 = piVar10[0x15];
    iVar22 = piVar10[0x16];
    iVar14 = piVar10[0x17];
    iVar17 = piVar10[0x1a];
    iVar18 = piVar10[0x1b];
    iVar19 = piVar10[0x1c];
    iVar15 = piVar10[0x1d];
    iVar20 = piVar10[0x1e];
    iVar21 = piVar10[0x1f];
    piVar10 = piVar10 + 0x10;
  }
  iVar11 = 0x40000000;
  piVar10 = param_1 + 0x10;
  iVar22 = 0;
  iVar23 = 0;
  iVar12 = 0x40000000;
  iVar17 = 0;
  iVar18 = 0x40000000;
  piVar16 = (int *)&UNK_0011b480;
  while( true ) {
    iVar20 = (int)((ulong)((long)iVar17 * (long)(param_1[0x10] + param_1[0x11])) >> 0x20);
    iVar13 = (int)((ulong)((long)iVar18 * (long)param_1[0x11]) >> 0x20) + iVar20;
    iVar14 = (int)((ulong)((long)iVar23 * (long)(param_1[0x20] + param_1[0x21])) >> 0x20);
    iVar19 = (int)((ulong)((long)iVar12 * (long)param_1[0x21]) >> 0x20) + iVar14;
    iVar20 = (int)((ulong)((long)(iVar18 + iVar17 * 2) * (long)param_1[0x10]) >> 0x20) - iVar20;
    iVar18 = (int)((ulong)((long)iVar22 * (long)(param_1[0x30] + param_1[0x31])) >> 0x20);
    iVar17 = (int)((ulong)((long)(iVar11 + iVar22 * 2) * (long)param_1[0x30]) >> 0x20) - iVar18;
    iVar14 = (int)((ulong)((long)(iVar12 + iVar23 * 2) * (long)param_1[0x20]) >> 0x20) - iVar14;
    iVar18 = (int)((ulong)((long)iVar11 * (long)param_1[0x31]) >> 0x20) + iVar18;
    iVar12 = iVar14 + iVar17;
    iVar11 = iVar18 - iVar19;
    iVar14 = iVar14 - iVar17;
    iVar19 = iVar19 + iVar18;
    iVar18 = (*param_1 >> 2) - iVar20;
    iVar17 = (param_1[1] >> 2) - iVar13;
    iVar20 = iVar20 + (*param_1 >> 2);
    iVar13 = iVar13 + (param_1[1] >> 2);
    *param_1 = iVar12 + iVar20;
    param_1[1] = iVar19 + iVar13;
    param_1[0x10] = iVar18 - iVar11;
    param_1[0x11] = iVar17 - iVar14;
    param_1[0x20] = iVar20 - iVar12;
    param_1[0x21] = iVar13 - iVar19;
    param_1[0x30] = iVar11 + iVar18;
    param_1[0x31] = iVar14 + iVar17;
    param_1 = param_1 + 2;
    if (param_1 == piVar10) break;
    iVar18 = piVar16[6];
    iVar17 = piVar16[7];
    iVar12 = piVar16[8];
    iVar23 = piVar16[9];
    iVar11 = piVar16[10];
    iVar22 = piVar16[0xb];
    piVar16 = piVar16 + 6;
  }
  return;
}

