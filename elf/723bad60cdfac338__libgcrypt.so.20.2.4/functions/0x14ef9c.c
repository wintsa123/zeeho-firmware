// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0014ef9c
// address: 0x14ef9c
// body: available
// range: 0x14ef9c-0x14f3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014ef9c(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  
  uVar16 = *param_2 ^ *param_3;
  uVar8 = param_2[1] ^ param_3[1];
  uVar12 = param_2[2] ^ param_3[2];
  uVar10 = param_2[3] ^ param_3[3];
  uVar5 = param_2[4] ^ param_3[4];
  uVar3 = param_2[5] ^ param_3[5];
  uVar15 = param_2[6] ^ param_3[6];
  uVar2 = param_2[7] ^ param_3[7];
  *param_1 = *(ulong *)(&DAT_0018afd8 + (uVar15 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018b7d8 + (uVar2 & 0xff) * 8) ^
             *(ulong *)(&DAT_001887d8 + (uVar8 & 0xff) * 8) ^
             *(ulong *)(&DAT_00187fd8 + (uVar16 & 0xff) * 8) ^
             *(ulong *)(&DAT_00188fd8 + (uVar12 & 0xff) * 8) ^
             *(ulong *)(&DAT_001897d8 + (uVar10 & 0xff) * 8) ^
             *(ulong *)(&DAT_00189fd8 + (uVar5 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018a7d8 + (uVar3 & 0xff) * 8);
  param_1[1] = *(ulong *)(&DAT_00187fd8 + ((uVar15 >> 8 & 0xff) + 0x600) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar2 >> 8 & 0xff) + 0x700) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar8 >> 8 & 0xff) + 0x100) * 8) ^
               *(ulong *)(&DAT_00187fd8 + (uVar16 >> 8 & 0xff) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar12 >> 8 & 0xff) + 0x200) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar10 >> 8 & 0xff) + 0x300) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar5 >> 8 & 0xff) + 0x400) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar3 >> 8 & 0xff) + 0x500) * 8);
  param_1[2] = *(ulong *)(&DAT_00187fd8 + ((uVar15 >> 0x10 & 0xff) + 0x600) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar2 >> 0x10 & 0xff) + 0x700) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar12 >> 0x10 & 0xff) + 0x200) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar10 >> 0x10 & 0xff) + 0x300) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar8 >> 0x10 & 0xff) + 0x100) * 8) ^
               *(ulong *)(&DAT_00187fd8 + (uVar16 >> 0x10 & 0xff) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar5 >> 0x10 & 0xff) + 0x400) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar3 >> 0x10 & 0xff) + 0x500) * 8);
  param_1[3] = *(ulong *)(&DAT_00187fd8 + ((uVar15 >> 0x18 & 0xff) + 0x600) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar2 >> 0x18 & 0xff) + 0x700) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar8 >> 0x18 & 0xff) + 0x100) * 8) ^
               *(ulong *)(&DAT_00187fd8 + (uVar16 >> 0x18 & 0xff) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar12 >> 0x18 & 0xff) + 0x200) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar10 >> 0x18 & 0xff) + 0x300) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar5 >> 0x18 & 0xff) + 0x400) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar3 >> 0x18 & 0xff) + 0x500) * 8);
  param_1[4] = *(ulong *)(&DAT_00187fd8 + ((uVar15 >> 0x20 & 0xff) + 0x600) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar2 >> 0x20 & 0xff) + 0x700) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar8 >> 0x20 & 0xff) + 0x100) * 8) ^
               *(ulong *)(&DAT_00187fd8 + (uVar16 >> 0x20 & 0xff) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar12 >> 0x20 & 0xff) + 0x200) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar10 >> 0x20 & 0xff) + 0x300) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar5 >> 0x20 & 0xff) + 0x400) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar3 >> 0x20 & 0xff) + 0x500) * 8);
  param_1[5] = *(ulong *)(&DAT_00187fd8 + ((uVar15 >> 0x28 & 0xff) + 0x600) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar2 >> 0x28 & 0xff) + 0x700) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar8 >> 0x28 & 0xff) + 0x100) * 8) ^
               *(ulong *)(&DAT_00187fd8 + (uVar16 >> 0x28 & 0xff) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar12 >> 0x28 & 0xff) + 0x200) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar10 >> 0x28 & 0xff) + 0x300) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar5 >> 0x28 & 0xff) + 0x400) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar3 >> 0x28 & 0xff) + 0x500) * 8);
  uVar11 = *(ulong *)(&DAT_00187fd8 + ((uVar10 >> 0x38) + 0x300) * 8);
  uVar13 = *(ulong *)(&DAT_00187fd8 + ((uVar12 >> 0x38) + 0x200) * 8);
  uVar9 = *(ulong *)(&DAT_00187fd8 + ((uVar8 >> 0x38) + 0x100) * 8);
  uVar6 = *(ulong *)(&DAT_00187fd8 + ((uVar5 >> 0x38) + 0x400) * 8);
  uVar14 = *(ulong *)(&DAT_00187fd8 + (uVar16 >> 0x38) * 8);
  uVar4 = *(ulong *)(&DAT_00187fd8 + ((uVar3 >> 0x38) + 0x500) * 8);
  uVar7 = *(ulong *)(&DAT_00187fd8 + ((uVar15 >> 0x38) + 0x600) * 8);
  uVar1 = *(ulong *)(&DAT_00187fd8 + ((uVar2 >> 0x38) + 0x700) * 8);
  param_1[6] = *(ulong *)(&DAT_00187fd8 + ((uVar15 >> 0x30 & 0xff) + 0x600) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar2 >> 0x30 & 0xff) + 0x700) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar12 >> 0x30 & 0xff) + 0x200) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar10 >> 0x30 & 0xff) + 0x300) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar8 >> 0x30 & 0xff) + 0x100) * 8) ^
               *(ulong *)(&DAT_00187fd8 + (uVar16 >> 0x30 & 0xff) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar5 >> 0x30 & 0xff) + 0x400) * 8) ^
               *(ulong *)(&DAT_00187fd8 + ((uVar3 >> 0x30 & 0xff) + 0x500) * 8);
  param_1[7] = uVar7 ^ uVar1 ^ uVar13 ^ uVar11 ^ uVar9 ^ uVar14 ^ uVar6 ^ uVar4;
  return;
}

