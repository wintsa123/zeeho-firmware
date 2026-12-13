// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001cea40
// address: 0x1cea40
// body: available
// range: 0x1cea40-0x1cec83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cea40(int *param_1,int *param_2)

{
  ulong uVar1;
  ulong uVar2;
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
  long lVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  
  iVar19 = param_2[8];
  iVar24 = param_2[9];
  iVar20 = *param_2;
  iVar25 = param_2[1];
  iVar21 = param_2[6];
  iVar26 = param_2[7];
  iVar36 = iVar24 * 0x26;
  iVar22 = param_2[2];
  iVar27 = param_2[3];
  iVar29 = iVar25 << 1;
  iVar23 = param_2[4];
  iVar28 = param_2[5];
  iVar37 = iVar21 * 0x13;
  iVar38 = iVar19 * 0x13;
  iVar39 = iVar26 * 0x26;
  iVar30 = iVar22 << 1;
  iVar31 = iVar27 << 1;
  iVar32 = iVar20 << 1;
  iVar33 = iVar23 << 1;
  iVar34 = iVar28 << 1;
  iVar35 = iVar26 << 1;
  lVar40 = (long)iVar29 * (long)iVar36 + (long)iVar20 * (long)iVar20 + (long)iVar30 * (long)iVar38 +
           (long)iVar31 * (long)iVar39 + (long)iVar33 * (long)iVar37 +
           (long)iVar28 * (long)(iVar28 * 0x26);
  lVar42 = (long)iVar29 * (long)iVar31 + (long)iVar32 * (long)iVar23 + (long)iVar22 * (long)iVar22 +
           (long)iVar34 * (long)iVar36 + (long)iVar38 * (long)(iVar21 << 1) +
           (long)iVar26 * (long)iVar39;
  uVar1 = lVar40 + 0x2000000;
  uVar2 = lVar42 + 0x2000000;
  lVar3 = (long)iVar22 * (long)iVar36 + (long)iVar32 * (long)iVar25 + (long)iVar31 * (long)iVar38 +
          (long)iVar23 * (long)iVar39 + (long)iVar34 * (long)iVar37 + ((long)uVar1 >> 0x1a);
  lVar4 = (long)iVar23 * (long)iVar29 + (long)iVar32 * (long)iVar28 + (long)iVar27 * (long)iVar30 +
          (long)iVar21 * (long)iVar36 + (long)iVar35 * (long)iVar38 + ((long)uVar2 >> 0x1a);
  lVar5 = lVar3 + 0x1000000;
  lVar41 = (long)iVar25 * (long)iVar29 + (long)iVar32 * (long)iVar22 + (long)iVar31 * (long)iVar36 +
           (long)iVar38 * (long)iVar33 + (long)iVar34 * (long)iVar39 + (long)iVar21 * (long)iVar37 +
           (lVar5 >> 0x19);
  lVar6 = lVar4 + 0x1000000;
  lVar7 = lVar41 + 0x2000000;
  lVar8 = (long)iVar29 * (long)iVar34 + (long)iVar32 * (long)iVar21 + (long)iVar23 * (long)iVar30 +
          (long)iVar27 * (long)iVar31 + (long)iVar35 * (long)iVar36 + (long)iVar19 * (long)iVar38 +
          (lVar6 >> 0x19);
  lVar9 = (long)iVar22 * (long)iVar29 + (long)iVar32 * (long)iVar27 + (long)iVar23 * (long)iVar36 +
          (long)iVar34 * (long)iVar38 + (long)iVar21 * (long)iVar39 + (lVar7 >> 0x1a);
  lVar10 = lVar8 + 0x2000000;
  lVar11 = lVar9 + 0x1000000;
  lVar12 = (long)iVar21 * (long)iVar29 + (long)iVar32 * (long)iVar26 + (long)iVar28 * (long)iVar30 +
           (long)iVar23 * (long)iVar31 + (long)iVar19 * (long)iVar36 + (lVar10 >> 0x1a);
  lVar13 = lVar12 + 0x1000000;
  lVar42 = (lVar42 - (uVar2 & 0xfffffffffc000000)) + (lVar11 >> 0x19);
  lVar14 = (long)iVar29 * (long)iVar35 + (long)iVar32 * (long)iVar19 + (long)iVar21 * (long)iVar30 +
           (long)iVar31 * (long)iVar34 + (long)iVar23 * (long)iVar23 + (long)iVar24 * (long)iVar36 +
           (lVar13 >> 0x19);
  lVar15 = lVar42 + 0x2000000;
  lVar16 = lVar14 + 0x2000000;
  lVar17 = (long)iVar19 * (long)iVar29 + (long)iVar32 * (long)iVar24 + (long)iVar26 * (long)iVar30 +
           (long)iVar21 * (long)iVar31 + (long)iVar28 * (long)iVar33 + (lVar16 >> 0x1a);
  lVar18 = lVar17 + 0x1000000;
  param_1[2] = (int)lVar41 - ((uint)lVar7 & 0xfc000000);
  param_1[3] = (int)lVar9 - ((uint)lVar11 & 0xfe000000);
  lVar41 = (lVar40 - (uVar1 & 0xfffffffffc000000)) + (lVar18 >> 0x19) * 0x13;
  param_1[4] = (int)lVar42 - ((uint)lVar15 & 0xfc000000);
  param_1[5] = ((int)lVar4 - ((uint)lVar6 & 0xfe000000)) + (int)(lVar15 >> 0x1a);
  lVar4 = lVar41 + 0x2000000;
  param_1[9] = (int)lVar17 - ((uint)lVar18 & 0xfe000000);
  *param_1 = (int)lVar41 - ((uint)lVar4 & 0xfc000000);
  param_1[1] = ((int)lVar3 - ((uint)lVar5 & 0xfe000000)) + (int)(lVar4 >> 0x1a);
  param_1[6] = (int)lVar8 - ((uint)lVar10 & 0xfc000000);
  param_1[7] = (int)lVar12 - ((uint)lVar13 & 0xfe000000);
  param_1[8] = (int)lVar14 - ((uint)lVar16 & 0xfc000000);
  return;
}

