// 功能：功能未能确认；可见调用方 nettle_md4_digest。
// rea decompile_all
// name: FUN_00115548
// address: 0x115548
// body: available
// range: 0x115548-0x115acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115548(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  
  uVar2 = param_1[2];
  uVar9 = param_1[3];
  uVar10 = param_1[1];
  iVar3 = *param_2;
  iVar11 = param_2[1];
  uVar1 = ((uVar2 ^ uVar9) & uVar10 ^ uVar9) + iVar3 + *param_1;
  iVar4 = param_2[2];
  iVar12 = param_2[3];
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = ((uVar10 ^ uVar2) & uVar21 ^ uVar2) + iVar11 + uVar9;
  uVar22 = uVar1 >> 0x19 | uVar1 * 0x80;
  iVar17 = param_2[0xf];
  uVar1 = ((uVar10 ^ uVar21) & uVar22 ^ uVar10) + iVar4 + uVar2;
  iVar5 = param_2[5];
  iVar13 = param_2[6];
  uVar23 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = ((uVar21 ^ uVar22) & uVar23 ^ uVar21) + iVar12 + uVar10;
  iVar18 = param_2[4];
  iVar6 = param_2[7];
  iVar14 = param_2[8];
  uVar24 = uVar1 >> 0xd | uVar1 * 0x80000;
  uVar1 = ((uVar22 ^ uVar23) & uVar24 ^ uVar22) + iVar18 + uVar21;
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = ((uVar23 ^ uVar24) & uVar21 ^ uVar23) + iVar5 + uVar22;
  uVar22 = uVar1 >> 0x19 | uVar1 * 0x80;
  uVar1 = ((uVar24 ^ uVar21) & uVar22 ^ uVar24) + iVar13 + uVar23;
  uVar23 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = ((uVar21 ^ uVar22) & uVar23 ^ uVar21) + iVar6 + uVar24;
  uVar24 = uVar1 >> 0xd | uVar1 * 0x80000;
  iVar7 = param_2[9];
  iVar15 = param_2[10];
  uVar1 = ((uVar22 ^ uVar23) & uVar24 ^ uVar22) + iVar14 + uVar21;
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = ((uVar23 ^ uVar24) & uVar21 ^ uVar23) + iVar7 + uVar22;
  uVar22 = uVar1 >> 0x19 | uVar1 * 0x80;
  iVar8 = param_2[0xb];
  iVar16 = param_2[0xc];
  uVar1 = ((uVar24 ^ uVar21) & uVar22 ^ uVar24) + iVar15 + uVar23;
  uVar23 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = ((uVar21 ^ uVar22) & uVar23 ^ uVar21) + iVar8 + uVar24;
  uVar24 = uVar1 >> 0xd | uVar1 * 0x80000;
  uVar1 = ((uVar22 ^ uVar23) & uVar24 ^ uVar22) + iVar16 + uVar21;
  iVar19 = param_2[0xd];
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = ((uVar23 ^ uVar24) & uVar21 ^ uVar23) + iVar19 + uVar22;
  iVar20 = param_2[0xe];
  uVar22 = uVar1 >> 0x19 | uVar1 * 0x80;
  uVar1 = ((uVar24 ^ uVar21) & uVar22 ^ uVar24) + iVar20 + uVar23;
  uVar23 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = ((uVar21 ^ uVar22) & uVar23 ^ uVar21) + iVar17 + uVar24;
  uVar24 = uVar1 >> 0xd | uVar1 * 0x80000;
  uVar1 = iVar3 + 0x5a827999 + ((uVar22 | uVar23) & uVar24 | uVar22 & uVar23) + uVar21;
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = iVar18 + 0x5a827999 + ((uVar23 | uVar24) & uVar21 | uVar23 & uVar24) + uVar22;
  uVar22 = uVar1 >> 0x1b | uVar1 * 0x20;
  uVar1 = iVar14 + 0x5a827999 + ((uVar24 | uVar21) & uVar22 | uVar24 & uVar21) + uVar23;
  uVar23 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = iVar16 + 0x5a827999 + ((uVar21 | uVar22) & uVar23 | uVar21 & uVar22) + uVar24;
  uVar24 = uVar1 >> 0x13 | uVar1 * 0x2000;
  uVar1 = iVar11 + 0x5a827999 + ((uVar22 | uVar23) & uVar24 | uVar22 & uVar23) + uVar21;
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = iVar5 + 0x5a827999 + ((uVar23 | uVar24) & uVar21 | uVar23 & uVar24) + uVar22;
  uVar22 = uVar1 >> 0x1b | uVar1 * 0x20;
  uVar1 = iVar7 + 0x5a827999 + ((uVar24 | uVar21) & uVar22 | uVar24 & uVar21) + uVar23;
  uVar23 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = iVar19 + 0x5a827999 + ((uVar21 | uVar22) & uVar23 | uVar21 & uVar22) + uVar24;
  uVar24 = uVar1 >> 0x13 | uVar1 * 0x2000;
  uVar1 = iVar4 + 0x5a827999 + ((uVar22 | uVar23) & uVar24 | uVar22 & uVar23) + uVar21;
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = iVar13 + 0x5a827999 + ((uVar23 | uVar24) & uVar21 | uVar23 & uVar24) + uVar22;
  uVar22 = uVar1 >> 0x1b | uVar1 * 0x20;
  uVar1 = iVar15 + 0x5a827999 + ((uVar24 | uVar21) & uVar22 | uVar24 & uVar21) + uVar23;
  uVar23 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = iVar20 + 0x5a827999 + ((uVar21 | uVar22) & uVar23 | uVar21 & uVar22) + uVar24;
  uVar24 = uVar1 >> 0x13 | uVar1 * 0x2000;
  uVar1 = iVar12 + 0x5a827999 + ((uVar22 | uVar23) & uVar24 | uVar22 & uVar23) + uVar21;
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = iVar6 + 0x5a827999 + ((uVar23 | uVar24) & uVar21 | uVar23 & uVar24) + uVar22;
  uVar22 = uVar1 >> 0x1b | uVar1 * 0x20;
  uVar1 = iVar8 + 0x5a827999 + ((uVar24 | uVar21) & uVar22 | uVar24 & uVar21) + uVar23;
  uVar23 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = iVar17 + 0x5a827999 + ((uVar21 | uVar22) & uVar23 | uVar21 & uVar22) + uVar24;
  uVar24 = uVar1 >> 0x13 | uVar1 * 0x2000;
  uVar1 = iVar3 + 0x6ed9eba1 + (uVar22 ^ uVar23 ^ uVar24) + uVar21;
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = iVar14 + 0x6ed9eba1 + (uVar23 ^ uVar24 ^ uVar21) + uVar22;
  uVar22 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = iVar18 + 0x6ed9eba1 + (uVar24 ^ uVar21 ^ uVar22) + uVar23;
  uVar23 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = iVar16 + 0x6ed9eba1 + (uVar21 ^ uVar22 ^ uVar23) + uVar24;
  uVar24 = uVar1 >> 0x11 | uVar1 * 0x8000;
  uVar1 = iVar4 + 0x6ed9eba1 + (uVar22 ^ uVar23 ^ uVar24) + uVar21;
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = iVar15 + 0x6ed9eba1 + (uVar23 ^ uVar24 ^ uVar21) + uVar22;
  uVar22 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = iVar13 + 0x6ed9eba1 + (uVar24 ^ uVar21 ^ uVar22) + uVar23;
  uVar23 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = iVar20 + 0x6ed9eba1 + (uVar21 ^ uVar22 ^ uVar23) + uVar24;
  uVar24 = uVar1 >> 0x11 | uVar1 * 0x8000;
  uVar1 = iVar11 + 0x6ed9eba1 + (uVar22 ^ uVar23 ^ uVar24) + uVar21;
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = iVar7 + 0x6ed9eba1 + (uVar23 ^ uVar24 ^ uVar21) + uVar22;
  uVar22 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = iVar5 + 0x6ed9eba1 + (uVar24 ^ uVar21 ^ uVar22) + uVar23;
  uVar23 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = iVar19 + 0x6ed9eba1 + (uVar21 ^ uVar22 ^ uVar23) + uVar24;
  uVar24 = uVar1 >> 0x11 | uVar1 * 0x8000;
  uVar1 = iVar12 + 0x6ed9eba1 + (uVar22 ^ uVar23 ^ uVar24) + uVar21;
  uVar21 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = iVar8 + 0x6ed9eba1 + (uVar23 ^ uVar24 ^ uVar21) + uVar22;
  uVar22 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = iVar6 + 0x6ed9eba1 + (uVar24 ^ uVar21 ^ uVar22) + uVar23;
  uVar23 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = iVar17 + 0x6ed9eba1 + (uVar21 ^ uVar22 ^ uVar23) + uVar24;
  *param_1 = *param_1 + uVar21;
  param_1[1] = (uVar1 >> 0x11 | uVar1 * 0x8000) + uVar10;
  param_1[2] = uVar2 + uVar23;
  param_1[3] = uVar9 + uVar22;
  return;
}

