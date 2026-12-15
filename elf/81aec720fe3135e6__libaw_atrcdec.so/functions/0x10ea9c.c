// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0010ea9c
// address: 0x10ea9c
// body: available
// range: 0x10ea9c-0x10ea9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010ea9c(undefined8 param_1,byte *param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  byte bVar23;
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
  int *piVar34;
  undefined1 uStack0000000000000000;
  int aiStack_100 [64];
  
  piVar34 = aiStack_100;
  do {
    pbVar1 = param_2 + 6;
    pbVar2 = param_2 + 7;
    bVar22 = *param_3;
    bVar23 = *param_2;
    pbVar3 = param_3 + 1;
    pbVar4 = param_2 + 1;
    pbVar5 = param_3 + 2;
    pbVar6 = param_2 + 2;
    pbVar7 = param_3 + 3;
    pbVar8 = param_2 + 3;
    pbVar9 = param_3 + 4;
    pbVar10 = param_2 + 4;
    pbVar11 = param_3 + 5;
    pbVar12 = param_2 + 5;
    pbVar13 = param_3 + 6;
    param_2 = param_2 + param_4;
    pbVar14 = param_3 + 7;
    param_3 = param_3 + param_4;
    iVar33 = ((uint)bVar22 - (uint)bVar23) + ((uint)*pbVar3 - (uint)*pbVar4);
    iVar16 = ((uint)*pbVar13 - (uint)*pbVar1) + ((uint)*pbVar14 - (uint)*pbVar2);
    iVar24 = ((uint)bVar22 - (uint)bVar23) - ((uint)*pbVar3 - (uint)*pbVar4);
    iVar25 = ((uint)*pbVar13 - (uint)*pbVar1) - ((uint)*pbVar14 - (uint)*pbVar2);
    iVar17 = ((uint)*pbVar5 - (uint)*pbVar6) + ((uint)*pbVar7 - (uint)*pbVar8);
    iVar26 = ((uint)*pbVar5 - (uint)*pbVar6) - ((uint)*pbVar7 - (uint)*pbVar8);
    iVar18 = ((uint)*pbVar9 - (uint)*pbVar10) + ((uint)*pbVar11 - (uint)*pbVar12);
    iVar27 = ((uint)*pbVar9 - (uint)*pbVar10) - ((uint)*pbVar11 - (uint)*pbVar12);
    iVar19 = iVar24 + iVar26;
    iVar20 = iVar33 + iVar17;
    iVar24 = iVar24 - iVar26;
    iVar33 = iVar33 - iVar17;
    iVar17 = iVar18 - iVar16;
    iVar18 = iVar18 + iVar16;
    iVar16 = iVar27 + iVar25;
    iVar27 = iVar27 - iVar25;
    *piVar34 = iVar20 + iVar18;
    piVar34[1] = iVar19 + iVar16;
    piVar34[2] = iVar33 + iVar17;
    piVar34[3] = iVar24 + iVar27;
    piVar34[4] = iVar20 - iVar18;
    piVar34[5] = iVar19 - iVar16;
    piVar34[6] = iVar33 - iVar17;
    piVar34[7] = iVar24 - iVar27;
    piVar34 = piVar34 + 8;
  } while (piVar34 != (int *)&uStack0000000000000000);
  iVar33 = 0;
  piVar34 = aiStack_100;
  do {
    piVar15 = piVar34 + 1;
    iVar16 = *piVar34 + piVar34[8];
    iVar17 = piVar34[0x10] + piVar34[0x18];
    iVar19 = piVar34[0x20] + piVar34[0x28];
    iVar20 = iVar16 + iVar17;
    iVar18 = piVar34[0x30] + piVar34[0x38];
    iVar28 = *piVar34 - piVar34[8];
    iVar25 = iVar19 + iVar18;
    iVar29 = piVar34[0x20] - piVar34[0x28];
    iVar30 = piVar34[0x30] - piVar34[0x38];
    iVar26 = iVar20 + iVar25;
    iVar31 = piVar34[0x10] - piVar34[0x18];
    iVar24 = iVar29 + iVar30;
    iVar27 = iVar28 + iVar31;
    iVar21 = -iVar26;
    if (-1 < iVar26) {
      iVar21 = iVar26;
    }
    iVar26 = iVar20 - iVar25;
    iVar16 = iVar16 - iVar17;
    iVar17 = -iVar26;
    if (-1 < iVar26) {
      iVar17 = iVar26;
    }
    iVar26 = iVar27 + iVar24;
    iVar19 = iVar19 - iVar18;
    iVar18 = -iVar26;
    if (-1 < iVar26) {
      iVar18 = iVar26;
    }
    iVar32 = iVar27 - iVar24;
    iVar28 = iVar28 - iVar31;
    iVar26 = -iVar32;
    if (-1 < iVar32) {
      iVar26 = iVar32;
    }
    iVar31 = iVar16 + iVar19;
    iVar29 = iVar29 - iVar30;
    iVar30 = -iVar31;
    if (-1 < iVar31) {
      iVar30 = iVar31;
    }
    iVar31 = iVar16 - iVar19;
    *piVar34 = iVar20;
    iVar20 = -iVar31;
    if (-1 < iVar31) {
      iVar20 = iVar31;
    }
    iVar31 = iVar28 + iVar29;
    piVar34[0x18] = iVar28;
    iVar32 = -iVar31;
    if (-1 < iVar31) {
      iVar32 = iVar31;
    }
    piVar34[0x30] = iVar19;
    iVar28 = iVar28 - iVar29;
    piVar34[8] = iVar27;
    piVar34[0x10] = iVar16;
    piVar34[0x20] = iVar25;
    iVar16 = -iVar28;
    if (-1 < iVar28) {
      iVar16 = iVar28;
    }
    piVar34[0x28] = iVar24;
    piVar34[0x38] = iVar29;
    iVar33 = iVar33 + iVar21 + iVar17 + iVar18 + iVar26 + iVar30 + iVar20 + iVar32 + iVar16;
    piVar34 = piVar15;
  } while (aiStack_100 + 8 != piVar15);
  return iVar33;
}

