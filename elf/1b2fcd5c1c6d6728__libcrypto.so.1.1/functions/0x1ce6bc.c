// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001ce6bc
// address: 0x1ce6bc
// body: available
// range: 0x1ce6bc-0x1cea3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce6bc(int *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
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
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  
  iVar19 = param_3[2];
  iVar29 = param_3[3];
  iVar20 = param_3[6];
  iVar30 = param_3[7];
  iVar21 = param_3[4];
  iVar31 = param_3[5];
  iVar22 = param_2[6];
  iVar32 = param_2[7];
  iVar23 = param_2[8];
  iVar33 = param_2[9];
  iVar24 = *param_2;
  iVar34 = param_2[1];
  iVar25 = param_2[2];
  iVar35 = param_2[3];
  iVar40 = iVar20 * 0x13;
  iVar26 = param_2[4];
  iVar36 = param_2[5];
  iVar41 = iVar31 * 0x13;
  iVar27 = *param_3;
  iVar37 = param_3[1];
  iVar38 = iVar35 << 1;
  iVar28 = param_3[8];
  iVar39 = iVar36 << 1;
  iVar42 = iVar21 * 0x13;
  iVar43 = iVar29 * 0x13;
  iVar44 = iVar30 * 0x13;
  iVar45 = iVar28 * 0x13;
  iVar46 = param_3[9] * 0x13;
  lVar47 = (long)(iVar34 << 1) * (long)iVar46 + (long)iVar24 * (long)iVar27 +
           (long)iVar25 * (long)iVar45 + (long)iVar38 * (long)iVar44 + (long)iVar26 * (long)iVar40 +
           (long)iVar39 * (long)iVar41 + (long)iVar22 * (long)iVar42 +
           (long)(iVar32 << 1) * (long)iVar43 + (long)iVar23 * (long)(iVar19 * 0x13) +
           (long)(iVar33 << 1) * (long)(iVar37 * 0x13);
  lVar49 = (long)iVar29 * (long)(iVar34 << 1) + (long)iVar24 * (long)iVar21 +
           (long)iVar19 * (long)iVar25 + (long)iVar37 * (long)iVar38 + (long)iVar27 * (long)iVar26 +
           (long)iVar46 * (long)iVar39 + (long)iVar45 * (long)iVar22 +
           (long)iVar44 * (long)(iVar32 << 1) + (long)iVar40 * (long)iVar23 +
           (long)iVar41 * (long)(iVar33 << 1);
  uVar1 = lVar47 + 0x2000000;
  lVar2 = (long)iVar27 * (long)iVar34 + (long)iVar24 * (long)iVar37 + (long)iVar46 * (long)iVar25 +
          (long)iVar45 * (long)iVar35 + (long)iVar44 * (long)iVar26 + (long)iVar40 * (long)iVar36 +
          (long)iVar41 * (long)iVar22 + (long)iVar42 * (long)iVar32 + (long)iVar43 * (long)iVar23 +
          (long)(iVar19 * 0x13) * (long)iVar33 + ((long)uVar1 >> 0x1a);
  uVar3 = lVar49 + 0x2000000;
  lVar4 = (long)iVar21 * (long)iVar34 + (long)iVar24 * (long)iVar31 + (long)iVar29 * (long)iVar25 +
          (long)iVar19 * (long)iVar35 + (long)iVar37 * (long)iVar26 + (long)iVar27 * (long)iVar36 +
          (long)iVar46 * (long)iVar22 + (long)iVar45 * (long)iVar32 + (long)iVar44 * (long)iVar23 +
          (long)iVar40 * (long)iVar33 + ((long)uVar3 >> 0x1a);
  lVar5 = lVar4 + 0x1000000;
  lVar6 = lVar2 + 0x1000000;
  lVar7 = (long)iVar31 * (long)(iVar34 << 1) + (long)iVar24 * (long)iVar20 +
          (long)iVar21 * (long)iVar25 + (long)iVar29 * (long)iVar38 + (long)iVar19 * (long)iVar26 +
          (long)iVar37 * (long)iVar39 + (long)iVar27 * (long)iVar22 +
          (long)iVar46 * (long)(iVar32 << 1) + (long)iVar45 * (long)iVar23 +
          (long)iVar44 * (long)(iVar33 << 1) + (lVar5 >> 0x19);
  lVar8 = lVar7 + 0x2000000;
  lVar9 = (long)iVar37 * (long)(iVar34 << 1) + (long)iVar24 * (long)iVar19 +
          (long)iVar27 * (long)iVar25 + (long)iVar46 * (long)iVar38 + (long)iVar45 * (long)iVar26 +
          (long)iVar44 * (long)iVar39 + (long)iVar40 * (long)iVar22 +
          (long)iVar41 * (long)(iVar32 << 1) + (long)iVar42 * (long)iVar23 +
          (long)iVar43 * (long)(iVar33 << 1) + (lVar6 >> 0x19);
  lVar48 = lVar9 + 0x2000000;
  lVar10 = (long)iVar20 * (long)iVar34 + (long)iVar24 * (long)iVar30 + (long)iVar31 * (long)iVar25 +
           (long)iVar21 * (long)iVar35 + (long)iVar29 * (long)iVar26 + (long)iVar19 * (long)iVar36 +
           (long)iVar37 * (long)iVar22 + (long)iVar27 * (long)iVar32 + (long)iVar46 * (long)iVar23 +
           (long)iVar45 * (long)iVar33 + (lVar8 >> 0x1a);
  lVar11 = lVar10 + 0x1000000;
  lVar12 = (long)iVar19 * (long)iVar34 + (long)iVar24 * (long)iVar29 + (long)iVar37 * (long)iVar25 +
           (long)iVar27 * (long)iVar35 + (long)iVar46 * (long)iVar26 + (long)iVar45 * (long)iVar36 +
           (long)iVar44 * (long)iVar22 + (long)iVar40 * (long)iVar32 + (long)iVar41 * (long)iVar23 +
           (long)iVar42 * (long)iVar33 + (lVar48 >> 0x1a);
  lVar13 = lVar12 + 0x1000000;
  lVar14 = (long)iVar30 * (long)(iVar34 << 1) + (long)iVar24 * (long)iVar28 +
           (long)iVar20 * (long)iVar25 + (long)iVar31 * (long)iVar38 + (long)iVar21 * (long)iVar26 +
           (long)iVar29 * (long)iVar39 + (long)iVar19 * (long)iVar22 +
           (long)iVar37 * (long)(iVar32 << 1) + (long)iVar27 * (long)iVar23 +
           (long)iVar46 * (long)(iVar33 << 1) + (lVar11 >> 0x19);
  lVar15 = lVar14 + 0x2000000;
  lVar49 = (lVar49 - (uVar3 & 0xfffffffffc000000)) + (lVar13 >> 0x19);
  lVar16 = lVar49 + 0x2000000;
  lVar17 = (long)iVar28 * (long)iVar34 + (long)iVar24 * (long)param_3[9] +
           (long)iVar30 * (long)iVar25 + (long)iVar20 * (long)iVar35 + (long)iVar31 * (long)iVar26 +
           (long)iVar21 * (long)iVar36 + (long)iVar29 * (long)iVar22 + (long)iVar19 * (long)iVar32 +
           (long)iVar37 * (long)iVar23 + (long)iVar27 * (long)iVar33 + (lVar15 >> 0x1a);
  lVar18 = lVar17 + 0x1000000;
  param_1[2] = (int)lVar9 - ((uint)lVar48 & 0xfc000000);
  param_1[3] = (int)lVar12 - ((uint)lVar13 & 0xfe000000);
  lVar48 = (lVar47 - (uVar1 & 0xfffffffffc000000)) + (lVar18 >> 0x19) * 0x13;
  param_1[9] = (int)lVar17 - ((uint)lVar18 & 0xfe000000);
  lVar9 = lVar48 + 0x2000000;
  *param_1 = (int)lVar48 - ((uint)lVar9 & 0xfc000000);
  param_1[1] = ((int)lVar2 - ((uint)lVar6 & 0xfe000000)) + (int)(lVar9 >> 0x1a);
  param_1[4] = (int)lVar49 - ((uint)lVar16 & 0xfc000000);
  param_1[5] = ((int)lVar4 - ((uint)lVar5 & 0xfe000000)) + (int)(lVar16 >> 0x1a);
  param_1[6] = (int)lVar7 - ((uint)lVar8 & 0xfc000000);
  param_1[7] = (int)lVar10 - ((uint)lVar11 & 0xfe000000);
  param_1[8] = (int)lVar14 - ((uint)lVar15 & 0xfc000000);
  return;
}

