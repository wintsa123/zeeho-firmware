// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0022ce08
// address: 0x22ce08
// body: available
// range: 0x22ce08-0x22d3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022ce08(int *param_1,int *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  
  iVar21 = *param_1;
  uVar18 = param_1[1];
  uVar19 = param_1[2];
  uVar20 = param_1[3];
  if (param_3 == 0) {
    return;
  }
  do {
    param_3 = param_3 + -1;
    iVar2 = *param_2;
    iVar6 = param_2[1];
    iVar11 = param_2[2];
    uVar1 = ((uVar19 ^ uVar20) & uVar18 ^ uVar20) + iVar2 + iVar21;
    iVar12 = param_2[6];
    iVar21 = param_2[4];
    iVar7 = param_2[5];
    uVar1 = uVar1 >> 0x1d | uVar1 * 8;
    uVar20 = ((uVar18 ^ uVar19) & uVar1 ^ uVar19) + uVar20 + iVar6;
    iVar13 = param_2[3];
    iVar3 = param_2[8];
    iVar8 = param_2[9];
    uVar20 = uVar20 >> 0x19 | uVar20 * 0x80;
    uVar19 = ((uVar18 ^ uVar1) & uVar20 ^ uVar18) + uVar19 + iVar11;
    iVar4 = param_2[0xd];
    iVar9 = param_2[0xe];
    uVar19 = uVar19 >> 0x15 | uVar19 * 0x800;
    uVar18 = ((uVar1 ^ uVar20) & uVar19 ^ uVar1) + uVar18 + iVar13;
    uVar17 = uVar18 >> 0xd | uVar18 * 0x80000;
    uVar18 = ((uVar20 ^ uVar19) & uVar17 ^ uVar20) + uVar1 + iVar21;
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = ((uVar19 ^ uVar17) & uVar1 ^ uVar19) + uVar20 + iVar7;
    iVar14 = param_2[7];
    uVar20 = uVar18 >> 0x19 | uVar18 * 0x80;
    uVar18 = ((uVar17 ^ uVar1) & uVar20 ^ uVar17) + uVar19 + iVar12;
    uVar19 = uVar18 >> 0x15 | uVar18 * 0x800;
    uVar18 = ((uVar1 ^ uVar20) & uVar19 ^ uVar1) + uVar17 + iVar14;
    uVar17 = uVar18 >> 0xd | uVar18 * 0x80000;
    uVar18 = ((uVar20 ^ uVar19) & uVar17 ^ uVar20) + uVar1 + iVar3;
    iVar5 = param_2[10];
    iVar10 = param_2[0xb];
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = ((uVar19 ^ uVar17) & uVar1 ^ uVar19) + uVar20 + iVar8;
    uVar20 = uVar18 >> 0x19 | uVar18 * 0x80;
    uVar18 = ((uVar17 ^ uVar1) & uVar20 ^ uVar17) + uVar19 + iVar5;
    iVar15 = param_2[0xc];
    uVar19 = uVar18 >> 0x15 | uVar18 * 0x800;
    uVar18 = ((uVar1 ^ uVar20) & uVar19 ^ uVar1) + uVar17 + iVar10;
    uVar17 = uVar18 >> 0xd | uVar18 * 0x80000;
    uVar18 = ((uVar20 ^ uVar19) & uVar17 ^ uVar20) + uVar1 + iVar15;
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = ((uVar19 ^ uVar17) & uVar1 ^ uVar19) + uVar20 + iVar4;
    iVar16 = param_2[0xf];
    uVar20 = uVar18 >> 0x19 | uVar18 * 0x80;
    uVar18 = ((uVar17 ^ uVar1) & uVar20 ^ uVar17) + uVar19 + iVar9;
    uVar19 = uVar18 >> 0x15 | uVar18 * 0x800;
    uVar18 = ((uVar1 ^ uVar20) & uVar19 ^ uVar1) + uVar17 + iVar16;
    uVar17 = uVar18 >> 0xd | uVar18 * 0x80000;
    uVar18 = iVar2 + 0x5a827999 + ((uVar20 | uVar19) & uVar17 | uVar20 & uVar19) + uVar1;
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = iVar21 + 0x5a827999 + ((uVar19 | uVar17) & uVar1 | uVar19 & uVar17) + uVar20;
    uVar20 = uVar18 >> 0x1b | uVar18 * 0x20;
    uVar18 = iVar3 + 0x5a827999 + ((uVar17 | uVar1) & uVar20 | uVar17 & uVar1) + uVar19;
    uVar19 = uVar18 >> 0x17 | uVar18 * 0x200;
    uVar18 = iVar15 + 0x5a827999 + ((uVar1 | uVar20) & uVar19 | uVar1 & uVar20) + uVar17;
    uVar17 = uVar18 >> 0x13 | uVar18 * 0x2000;
    uVar18 = iVar6 + 0x5a827999 + ((uVar20 | uVar19) & uVar17 | uVar20 & uVar19) + uVar1;
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = iVar7 + 0x5a827999 + ((uVar19 | uVar17) & uVar1 | uVar19 & uVar17) + uVar20;
    uVar20 = uVar18 >> 0x1b | uVar18 * 0x20;
    uVar18 = iVar8 + 0x5a827999 + ((uVar17 | uVar1) & uVar20 | uVar17 & uVar1) + uVar19;
    uVar19 = uVar18 >> 0x17 | uVar18 * 0x200;
    uVar18 = iVar4 + 0x5a827999 + ((uVar1 | uVar20) & uVar19 | uVar1 & uVar20) + uVar17;
    uVar17 = uVar18 >> 0x13 | uVar18 * 0x2000;
    uVar18 = iVar11 + 0x5a827999 + ((uVar20 | uVar19) & uVar17 | uVar20 & uVar19) + uVar1;
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = iVar12 + 0x5a827999 + ((uVar19 | uVar17) & uVar1 | uVar19 & uVar17) + uVar20;
    uVar20 = uVar18 >> 0x1b | uVar18 * 0x20;
    uVar18 = iVar5 + 0x5a827999 + ((uVar17 | uVar1) & uVar20 | uVar17 & uVar1) + uVar19;
    uVar19 = uVar18 >> 0x17 | uVar18 * 0x200;
    uVar18 = iVar9 + 0x5a827999 + ((uVar1 | uVar20) & uVar19 | uVar1 & uVar20) + uVar17;
    uVar17 = uVar18 >> 0x13 | uVar18 * 0x2000;
    uVar18 = iVar13 + 0x5a827999 + ((uVar20 | uVar19) & uVar17 | uVar20 & uVar19) + uVar1;
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = iVar14 + 0x5a827999 + ((uVar19 | uVar17) & uVar1 | uVar19 & uVar17) + uVar20;
    uVar20 = uVar18 >> 0x1b | uVar18 * 0x20;
    uVar18 = iVar10 + 0x5a827999 + ((uVar17 | uVar1) & uVar20 | uVar17 & uVar1) + uVar19;
    uVar19 = uVar18 >> 0x17 | uVar18 * 0x200;
    uVar18 = iVar16 + 0x5a827999 + ((uVar1 | uVar20) & uVar19 | uVar1 & uVar20) + uVar17;
    uVar17 = uVar18 >> 0x13 | uVar18 * 0x2000;
    uVar18 = iVar2 + 0x6ed9eba1 + (uVar20 ^ uVar19 ^ uVar17) + uVar1;
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = iVar3 + 0x6ed9eba1 + (uVar19 ^ uVar17 ^ uVar1) + uVar20;
    uVar20 = uVar18 >> 0x17 | uVar18 * 0x200;
    uVar18 = iVar21 + 0x6ed9eba1 + (uVar17 ^ uVar1 ^ uVar20) + uVar19;
    uVar19 = uVar18 >> 0x15 | uVar18 * 0x800;
    uVar18 = iVar15 + 0x6ed9eba1 + (uVar1 ^ uVar20 ^ uVar19) + uVar17;
    uVar17 = uVar18 >> 0x11 | uVar18 * 0x8000;
    uVar18 = iVar11 + 0x6ed9eba1 + (uVar20 ^ uVar19 ^ uVar17) + uVar1;
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = iVar5 + 0x6ed9eba1 + (uVar19 ^ uVar17 ^ uVar1) + uVar20;
    uVar20 = uVar18 >> 0x17 | uVar18 * 0x200;
    uVar18 = iVar12 + 0x6ed9eba1 + (uVar17 ^ uVar1 ^ uVar20) + uVar19;
    uVar19 = uVar18 >> 0x15 | uVar18 * 0x800;
    uVar18 = iVar9 + 0x6ed9eba1 + (uVar1 ^ uVar20 ^ uVar19) + uVar17;
    uVar17 = uVar18 >> 0x11 | uVar18 * 0x8000;
    uVar18 = iVar6 + 0x6ed9eba1 + (uVar20 ^ uVar19 ^ uVar17) + uVar1;
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = iVar8 + 0x6ed9eba1 + (uVar19 ^ uVar17 ^ uVar1) + uVar20;
    uVar20 = uVar18 >> 0x17 | uVar18 * 0x200;
    uVar18 = iVar7 + 0x6ed9eba1 + (uVar17 ^ uVar1 ^ uVar20) + uVar19;
    uVar19 = uVar18 >> 0x15 | uVar18 * 0x800;
    uVar18 = iVar4 + 0x6ed9eba1 + (uVar1 ^ uVar20 ^ uVar19) + uVar17;
    uVar17 = uVar18 >> 0x11 | uVar18 * 0x8000;
    uVar18 = iVar13 + 0x6ed9eba1 + (uVar20 ^ uVar19 ^ uVar17) + uVar1;
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar18 = iVar10 + 0x6ed9eba1 + (uVar19 ^ uVar17 ^ uVar1) + uVar20;
    uVar20 = uVar18 >> 0x17 | uVar18 * 0x200;
    uVar18 = iVar14 + 0x6ed9eba1 + (uVar17 ^ uVar1 ^ uVar20) + uVar19;
    uVar19 = uVar18 >> 0x15 | uVar18 * 0x800;
    uVar18 = iVar16 + 0x6ed9eba1 + (uVar1 ^ uVar20 ^ uVar19) + uVar17;
    iVar21 = uVar1 + *param_1;
    uVar18 = (uVar18 >> 0x11 | uVar18 * 0x8000) + param_1[1];
    *param_1 = iVar21;
    param_1[1] = uVar18;
    uVar19 = uVar19 + param_1[2];
    uVar20 = uVar20 + param_1[3];
    param_1[2] = uVar19;
    param_1[3] = uVar20;
    param_2 = param_2 + 0x10;
  } while (param_3 != 0);
  return;
}

