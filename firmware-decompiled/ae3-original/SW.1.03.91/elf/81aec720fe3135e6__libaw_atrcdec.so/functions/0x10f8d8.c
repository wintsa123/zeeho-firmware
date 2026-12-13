// 功能：功能未能确认；可见返回表达式 iVar18 - iVar3。
// rea decompile_all
// name: FUN_0010f8d8
// address: 0x10f8d8
// body: available
// range: 0x10f8d8-0x10fa9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010f8d8(byte *param_1,int param_2)

{
  int *piVar1;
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
  int *piVar17;
  int iVar18;
  undefined1 uStack0000000000000000;
  int local_100 [64];
  
  piVar17 = local_100;
  do {
    iVar18 = (uint)*param_1 + (uint)param_1[1];
    iVar8 = (uint)*param_1 - (uint)param_1[1];
    iVar2 = (uint)param_1[2] + (uint)param_1[3];
    iVar9 = (uint)param_1[2] - (uint)param_1[3];
    iVar3 = (uint)param_1[6] + (uint)param_1[7];
    iVar4 = (uint)param_1[4] + (uint)param_1[5];
    iVar10 = (uint)param_1[6] - (uint)param_1[7];
    iVar11 = (uint)param_1[4] - (uint)param_1[5];
    iVar5 = iVar18 + iVar2;
    iVar6 = iVar4 + iVar3;
    iVar18 = iVar18 - iVar2;
    iVar4 = iVar4 - iVar3;
    iVar2 = iVar8 + iVar9;
    iVar8 = iVar8 - iVar9;
    iVar3 = iVar11 + iVar10;
    iVar11 = iVar11 - iVar10;
    *piVar17 = iVar5 + iVar6;
    piVar17[1] = iVar2 + iVar3;
    param_1 = param_1 + param_2;
    piVar17[2] = iVar18 + iVar4;
    piVar17[3] = iVar8 + iVar11;
    piVar17[4] = iVar5 - iVar6;
    piVar17[5] = iVar2 - iVar3;
    piVar17[6] = iVar18 - iVar4;
    piVar17[7] = iVar8 - iVar11;
    piVar17 = piVar17 + 8;
  } while (piVar17 != (int *)&uStack0000000000000000);
  iVar18 = 0;
  piVar17 = local_100;
  do {
    piVar1 = piVar17 + 1;
    iVar2 = *piVar17 + piVar17[8];
    iVar3 = piVar17[0x10] + piVar17[0x18];
    iVar4 = piVar17[0x20] + piVar17[0x28];
    iVar5 = iVar2 + iVar3;
    iVar6 = piVar17[0x30] + piVar17[0x38];
    iVar12 = *piVar17 - piVar17[8];
    iVar9 = iVar4 + iVar6;
    iVar13 = piVar17[0x20] - piVar17[0x28];
    iVar14 = piVar17[0x30] - piVar17[0x38];
    iVar10 = iVar5 + iVar9;
    iVar15 = piVar17[0x10] - piVar17[0x18];
    iVar8 = iVar13 + iVar14;
    iVar11 = iVar12 + iVar15;
    iVar7 = -iVar10;
    if (-1 < iVar10) {
      iVar7 = iVar10;
    }
    iVar10 = iVar5 - iVar9;
    iVar2 = iVar2 - iVar3;
    iVar3 = -iVar10;
    if (-1 < iVar10) {
      iVar3 = iVar10;
    }
    iVar10 = iVar11 + iVar8;
    iVar4 = iVar4 - iVar6;
    iVar6 = -iVar10;
    if (-1 < iVar10) {
      iVar6 = iVar10;
    }
    iVar16 = iVar11 - iVar8;
    iVar12 = iVar12 - iVar15;
    iVar10 = -iVar16;
    if (-1 < iVar16) {
      iVar10 = iVar16;
    }
    iVar15 = iVar2 + iVar4;
    iVar13 = iVar13 - iVar14;
    iVar14 = -iVar15;
    if (-1 < iVar15) {
      iVar14 = iVar15;
    }
    iVar15 = iVar2 - iVar4;
    *piVar17 = iVar5;
    iVar5 = -iVar15;
    if (-1 < iVar15) {
      iVar5 = iVar15;
    }
    iVar15 = iVar12 + iVar13;
    piVar17[0x18] = iVar12;
    iVar16 = -iVar15;
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    piVar17[0x30] = iVar4;
    iVar12 = iVar12 - iVar13;
    piVar17[8] = iVar11;
    piVar17[0x10] = iVar2;
    piVar17[0x20] = iVar9;
    iVar2 = -iVar12;
    if (-1 < iVar12) {
      iVar2 = iVar12;
    }
    piVar17[0x28] = iVar8;
    piVar17[0x38] = iVar13;
    iVar18 = iVar18 + iVar7 + iVar3 + iVar6 + iVar10 + iVar14 + iVar5 + iVar16 + iVar2;
    piVar17 = piVar1;
  } while (local_100 + 8 != piVar1);
  iVar2 = local_100[0] + local_100[0x20];
  iVar3 = -iVar2;
  if (-1 < iVar2) {
    iVar3 = iVar2;
  }
  return iVar18 - iVar3;
}

