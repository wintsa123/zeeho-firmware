// 功能：功能未能确认；可见调用方 QCryptographicHash::addData。
// rea decompile_all
// name: FUN_001b544c
// address: 0x1b544c
// body: available
// range: 0x1b544c-0x1b5a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001b544c(long param_1,int *param_2,long param_3)

{
  int *piVar1;
  uint uVar2;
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
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  
  iVar27 = *(int *)(param_1 + 8);
  uVar24 = *(uint *)(param_1 + 0xc);
  uVar25 = *(uint *)(param_1 + 0x10);
  uVar26 = *(uint *)(param_1 + 0x14);
  piVar23 = param_2;
  do {
    iVar3 = *piVar23;
    *(int *)(param_1 + 0x58) = iVar3;
    uVar2 = ((uVar25 ^ uVar26) & uVar24 ^ uVar26) + iVar3 + iVar27;
    iVar4 = piVar23[1];
    *(int *)(param_1 + 0x5c) = iVar4;
    piVar1 = piVar23 + 0x10;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    iVar5 = piVar23[2];
    uVar2 = ((uVar24 ^ uVar25) & uVar19 ^ uVar25) + iVar4 + uVar26;
    *(int *)(param_1 + 0x60) = iVar5;
    uVar20 = uVar2 >> 0x19 | uVar2 * 0x80;
    iVar6 = piVar23[3];
    *(int *)(param_1 + 100) = iVar6;
    uVar2 = ((uVar24 ^ uVar19) & uVar20 ^ uVar24) + iVar5 + uVar25;
    iVar7 = piVar23[4];
    *(int *)(param_1 + 0x68) = iVar7;
    uVar21 = uVar2 >> 0x15 | uVar2 * 0x800;
    iVar8 = piVar23[5];
    uVar2 = ((uVar19 ^ uVar20) & uVar21 ^ uVar19) + iVar6 + uVar24;
    *(int *)(param_1 + 0x6c) = iVar8;
    uVar22 = uVar2 >> 0xd | uVar2 * 0x80000;
    iVar9 = piVar23[6];
    *(int *)(param_1 + 0x70) = iVar9;
    uVar2 = ((uVar20 ^ uVar21) & uVar22 ^ uVar20) + iVar7 + uVar19;
    iVar10 = piVar23[7];
    *(int *)(param_1 + 0x74) = iVar10;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    iVar11 = piVar23[8];
    uVar2 = ((uVar21 ^ uVar22) & uVar19 ^ uVar21) + iVar8 + uVar20;
    *(int *)(param_1 + 0x78) = iVar11;
    uVar20 = uVar2 >> 0x19 | uVar2 * 0x80;
    iVar12 = piVar23[9];
    *(int *)(param_1 + 0x7c) = iVar12;
    uVar2 = ((uVar22 ^ uVar19) & uVar20 ^ uVar22) + iVar9 + uVar21;
    iVar13 = piVar23[10];
    *(int *)(param_1 + 0x80) = iVar13;
    uVar21 = uVar2 >> 0x15 | uVar2 * 0x800;
    iVar14 = piVar23[0xb];
    uVar2 = ((uVar19 ^ uVar20) & uVar21 ^ uVar19) + iVar10 + uVar22;
    *(int *)(param_1 + 0x84) = iVar14;
    uVar22 = uVar2 >> 0xd | uVar2 * 0x80000;
    iVar15 = piVar23[0xc];
    *(int *)(param_1 + 0x88) = iVar15;
    uVar2 = ((uVar20 ^ uVar21) & uVar22 ^ uVar20) + iVar11 + uVar19;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    uVar2 = ((uVar21 ^ uVar22) & uVar19 ^ uVar21) + iVar12 + uVar20;
    uVar20 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar2 = ((uVar22 ^ uVar19) & uVar20 ^ uVar22) + iVar13 + uVar21;
    uVar21 = uVar2 >> 0x15 | uVar2 * 0x800;
    uVar2 = ((uVar19 ^ uVar20) & uVar21 ^ uVar19) + iVar14 + uVar22;
    uVar22 = uVar2 >> 0xd | uVar2 * 0x80000;
    uVar2 = ((uVar20 ^ uVar21) & uVar22 ^ uVar20) + iVar15 + uVar19;
    iVar16 = piVar23[0xd];
    *(int *)(param_1 + 0x8c) = iVar16;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    uVar2 = ((uVar21 ^ uVar22) & uVar19 ^ uVar21) + iVar16 + uVar20;
    iVar17 = piVar23[0xe];
    *(int *)(param_1 + 0x90) = iVar17;
    uVar20 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar2 = ((uVar22 ^ uVar19) & uVar20 ^ uVar22) + iVar17 + uVar21;
    iVar18 = piVar23[0xf];
    *(int *)(param_1 + 0x94) = iVar18;
    uVar21 = uVar2 >> 0x15 | uVar2 * 0x800;
    uVar2 = ((uVar19 ^ uVar20) & uVar21 ^ uVar19) + iVar18 + uVar22;
    uVar22 = uVar2 >> 0xd | uVar2 * 0x80000;
    uVar2 = iVar3 + 0x5a827999 + ((uVar20 | uVar21) & uVar22 | uVar20 & uVar21) + uVar19;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    uVar2 = iVar7 + 0x5a827999 + ((uVar21 | uVar22) & uVar19 | uVar21 & uVar22) + uVar20;
    uVar20 = uVar2 >> 0x1b | uVar2 * 0x20;
    uVar2 = iVar11 + 0x5a827999 + ((uVar22 | uVar19) & uVar20 | uVar22 & uVar19) + uVar21;
    uVar21 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar2 = iVar15 + 0x5a827999 + ((uVar19 | uVar20) & uVar21 | uVar19 & uVar20) + uVar22;
    uVar22 = uVar2 >> 0x13 | uVar2 * 0x2000;
    uVar2 = iVar4 + 0x5a827999 + ((uVar20 | uVar21) & uVar22 | uVar20 & uVar21) + uVar19;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    uVar2 = iVar8 + 0x5a827999 + ((uVar21 | uVar22) & uVar19 | uVar21 & uVar22) + uVar20;
    uVar20 = uVar2 >> 0x1b | uVar2 * 0x20;
    uVar2 = iVar12 + 0x5a827999 + ((uVar22 | uVar19) & uVar20 | uVar22 & uVar19) + uVar21;
    uVar21 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar2 = iVar16 + 0x5a827999 + ((uVar19 | uVar20) & uVar21 | uVar19 & uVar20) + uVar22;
    uVar22 = uVar2 >> 0x13 | uVar2 * 0x2000;
    uVar2 = iVar5 + 0x5a827999 + ((uVar20 | uVar21) & uVar22 | uVar20 & uVar21) + uVar19;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    uVar2 = iVar9 + 0x5a827999 + ((uVar21 | uVar22) & uVar19 | uVar21 & uVar22) + uVar20;
    uVar20 = uVar2 >> 0x1b | uVar2 * 0x20;
    uVar2 = iVar13 + 0x5a827999 + ((uVar22 | uVar19) & uVar20 | uVar22 & uVar19) + uVar21;
    uVar21 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar2 = iVar17 + 0x5a827999 + ((uVar19 | uVar20) & uVar21 | uVar19 & uVar20) + uVar22;
    uVar22 = uVar2 >> 0x13 | uVar2 * 0x2000;
    uVar2 = iVar6 + 0x5a827999 + ((uVar20 | uVar21) & uVar22 | uVar20 & uVar21) + uVar19;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    uVar2 = iVar10 + 0x5a827999 + ((uVar21 | uVar22) & uVar19 | uVar21 & uVar22) + uVar20;
    uVar20 = uVar2 >> 0x1b | uVar2 * 0x20;
    uVar2 = iVar14 + 0x5a827999 + ((uVar22 | uVar19) & uVar20 | uVar22 & uVar19) + uVar21;
    uVar21 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar2 = iVar18 + 0x5a827999 + ((uVar19 | uVar20) & uVar21 | uVar19 & uVar20) + uVar22;
    uVar22 = uVar2 >> 0x13 | uVar2 * 0x2000;
    uVar2 = iVar3 + 0x6ed9eba1 + (uVar20 ^ uVar21 ^ uVar22) + uVar19;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    uVar2 = iVar11 + 0x6ed9eba1 + (uVar21 ^ uVar22 ^ uVar19) + uVar20;
    uVar20 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar2 = iVar7 + 0x6ed9eba1 + (uVar22 ^ uVar19 ^ uVar20) + uVar21;
    uVar21 = uVar2 >> 0x15 | uVar2 * 0x800;
    uVar2 = iVar15 + 0x6ed9eba1 + (uVar19 ^ uVar20 ^ uVar21) + uVar22;
    uVar22 = uVar2 >> 0x11 | uVar2 * 0x8000;
    uVar2 = iVar5 + 0x6ed9eba1 + (uVar20 ^ uVar21 ^ uVar22) + uVar19;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    uVar2 = iVar13 + 0x6ed9eba1 + (uVar21 ^ uVar22 ^ uVar19) + uVar20;
    uVar20 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar2 = iVar9 + 0x6ed9eba1 + (uVar22 ^ uVar19 ^ uVar20) + uVar21;
    uVar21 = uVar2 >> 0x15 | uVar2 * 0x800;
    uVar2 = iVar17 + 0x6ed9eba1 + (uVar19 ^ uVar20 ^ uVar21) + uVar22;
    uVar22 = uVar2 >> 0x11 | uVar2 * 0x8000;
    uVar2 = iVar4 + 0x6ed9eba1 + (uVar20 ^ uVar21 ^ uVar22) + uVar19;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    uVar2 = iVar12 + 0x6ed9eba1 + (uVar21 ^ uVar22 ^ uVar19) + uVar20;
    uVar20 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar2 = iVar8 + 0x6ed9eba1 + (uVar22 ^ uVar19 ^ uVar20) + uVar21;
    uVar21 = uVar2 >> 0x15 | uVar2 * 0x800;
    uVar2 = iVar16 + 0x6ed9eba1 + (uVar19 ^ uVar20 ^ uVar21) + uVar22;
    uVar22 = uVar2 >> 0x11 | uVar2 * 0x8000;
    uVar2 = iVar6 + 0x6ed9eba1 + (uVar20 ^ uVar21 ^ uVar22) + uVar19;
    uVar19 = uVar2 >> 0x1d | uVar2 * 8;
    iVar27 = iVar27 + uVar19;
    uVar2 = iVar14 + 0x6ed9eba1 + (uVar21 ^ uVar22 ^ uVar19) + uVar20;
    uVar20 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar26 = uVar26 + uVar20;
    uVar2 = iVar10 + 0x6ed9eba1 + (uVar22 ^ uVar19 ^ uVar20) + uVar21;
    uVar2 = uVar2 >> 0x15 | uVar2 * 0x800;
    uVar25 = uVar25 + uVar2;
    uVar2 = iVar18 + 0x6ed9eba1 + (uVar19 ^ uVar20 ^ uVar2) + uVar22;
    uVar24 = uVar24 + (uVar2 >> 0x11 | uVar2 * 0x8000);
    piVar23 = piVar1;
  } while (piVar1 != (int *)((long)param_2 + param_3));
  *(int *)(param_1 + 8) = iVar27;
  *(uint *)(param_1 + 0xc) = uVar24;
  *(uint *)(param_1 + 0x10) = uVar25;
  *(uint *)(param_1 + 0x14) = uVar26;
  return piVar1;
}

