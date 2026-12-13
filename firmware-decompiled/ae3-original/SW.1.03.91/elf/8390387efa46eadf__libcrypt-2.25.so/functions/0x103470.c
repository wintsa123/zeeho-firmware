// 功能：功能未能确认；可见调用方 crypt_r。
// rea decompile_all
// name: FUN_00103470
// address: 0x103470
// body: available
// range: 0x103470-0x10365f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103470(ulong *param_1,long param_2)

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
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  
  uVar21 = (param_1[2] ^ param_1[3]) & *(ulong *)(param_2 + 0x20090);
  uVar16 = param_1[3] ^ uVar21;
  uVar21 = param_1[2] ^ uVar21;
  uVar19 = (*param_1 ^ param_1[1]) & *(ulong *)(param_2 + 0x20090);
  uVar17 = param_1[1] ^ uVar19;
  lVar1 = (uVar16 >> 9 & 0x3f) * 0x10;
  uVar19 = *param_1 ^ uVar19;
  uVar18 = *(ulong *)(&DAT_0011a920 + lVar1);
  lVar2 = (uVar21 >> 9 & 0x3f) * 0x10;
  lVar3 = (uVar16 >> 0x13 & 0x3f) * 0x10;
  uVar32 = *(ulong *)(&DAT_00119920 + lVar2);
  lVar4 = (uVar16 >> 0x19 & 0x3f) * 0x10;
  lVar5 = (uVar16 >> 3 & 0x3f) * 0x10;
  lVar6 = (uVar21 >> 0x13 & 0x3f) * 0x10;
  lVar7 = (uVar17 >> 3 & 0x3f) * 0x10;
  uVar27 = *(ulong *)(&DAT_0011ad20 + lVar5);
  lVar8 = (uVar21 >> 3 & 0x3f) * 0x10;
  uVar24 = *(ulong *)(&DAT_0011a520 + lVar3);
  uVar30 = *(ulong *)(&DAT_0011a120 + lVar4);
  lVar9 = (uVar17 >> 0x13 & 0x3f) * 0x10;
  lVar10 = (uVar21 >> 0x19 & 0x3f) * 0x10;
  lVar11 = (uVar17 >> 0x19 & 0x3f) * 0x10;
  uVar25 = *(ulong *)(&DAT_00119d20 + lVar8);
  lVar12 = (uVar17 >> 9 & 0x3f) * 0x10;
  uVar22 = *(ulong *)(&DAT_00119520 + lVar6);
  uVar29 = *(ulong *)(&DAT_00118920 + lVar12);
  uVar21 = *(ulong *)(&DAT_00118520 + lVar9);
  uVar28 = *(ulong *)(&DAT_00118d20 + lVar7);
  uVar31 = *(ulong *)(&DAT_00119120 + lVar10);
  uVar16 = *(ulong *)(&DAT_00118120 + lVar11);
  lVar13 = (uVar19 >> 3 & 0x3f) * 0x10;
  lVar20 = (uVar19 >> 0x19 & 0x3f) * 0x10;
  uVar26 = *(ulong *)(&DAT_00117120 + lVar20);
  lVar14 = (uVar19 >> 9 & 0x3f) * 0x10;
  uVar23 = *(ulong *)(&DAT_00117d20 + lVar13);
  lVar15 = (uVar19 >> 0x13 & 0x3f) * 0x10;
  uVar19 = *(ulong *)(&DAT_00117920 + lVar14);
  uVar17 = *(ulong *)(&DAT_00117520 + lVar15);
  *param_1 = *(ulong *)(&DAT_0011ad18 + lVar5) | *(ulong *)(&DAT_0011a918 + lVar1) |
             *(ulong *)(&DAT_0011a518 + lVar3) | *(ulong *)(&DAT_0011a118 + lVar4) |
             *(ulong *)(&DAT_00119d18 + lVar8) | *(ulong *)(&DAT_00119918 + lVar2) |
             *(ulong *)(&DAT_00119518 + lVar6) | *(ulong *)(&DAT_00119118 + lVar10) |
             *(ulong *)(&DAT_00118d18 + lVar7) | *(ulong *)(&DAT_00118918 + lVar12) |
             *(ulong *)(&DAT_00118518 + lVar9) | *(ulong *)(&DAT_00118118 + lVar11) |
             *(ulong *)(&DAT_00117d18 + lVar13) | *(ulong *)(&DAT_00117918 + lVar14) |
             *(ulong *)(&DAT_00117518 + lVar15) | *(ulong *)(&DAT_00117118 + lVar20);
  param_1[1] = uVar27 | uVar18 | uVar24 | uVar30 | uVar25 | uVar32 | uVar22 | uVar31 |
               uVar28 | uVar29 | uVar21 | uVar16 | uVar23 | uVar19 | uVar17 | uVar26;
  return;
}

