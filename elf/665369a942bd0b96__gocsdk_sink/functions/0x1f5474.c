// 功能：功能未能确认；检查条件 param_1 < 9。
// rea decompile_all
// name: FUN_001f5474
// address: 0x1f5474
// body: available
// range: 0x1f5474-0x1f55f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f5474(ulong param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (param_1 < 9) {
    uVar5 = 2;
  }
  else {
    FUN_001f4cf8();
    uVar5 = 8;
    while (uVar5 << 2 < param_1) {
      FUN_001f5068(param_1,uVar5,param_2,param_3);
      uVar5 = uVar5 << 2;
    }
  }
  if (param_1 == uVar5 * 4) {
    for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 2) {
      lVar1 = uVar4 + uVar5;
      lVar2 = lVar1 + uVar5;
      lVar3 = lVar2 + uVar5;
      fVar7 = *(float *)(param_2 + uVar4 * 4);
      fVar9 = *(float *)(param_2 + lVar1 * 4);
      fVar11 = fVar7 + fVar9;
      fVar10 = *(float *)(param_2 + (uVar4 + 1) * 4);
      fVar6 = *(float *)(param_2 + (lVar1 + 1) * 4);
      fVar8 = -fVar10 - fVar6;
      fVar7 = fVar7 - fVar9;
      fVar6 = fVar6 - fVar10;
      fVar10 = *(float *)(param_2 + lVar2 * 4);
      fVar15 = *(float *)(param_2 + lVar3 * 4);
      fVar13 = fVar10 + fVar15;
      fVar9 = *(float *)(param_2 + (lVar2 + 1) * 4);
      fVar14 = *(float *)(param_2 + (lVar3 + 1) * 4);
      fVar12 = fVar9 + fVar14;
      fVar10 = fVar10 - fVar15;
      fVar9 = fVar9 - fVar14;
      *(float *)(param_2 + uVar4 * 4) = fVar11 + fVar13;
      *(float *)(param_2 + (uVar4 + 1) * 4) = fVar8 - fVar12;
      *(float *)(param_2 + lVar2 * 4) = fVar11 - fVar13;
      *(float *)(param_2 + (lVar2 + 1) * 4) = fVar8 + fVar12;
      *(float *)(param_2 + lVar1 * 4) = fVar7 - fVar9;
      *(float *)(param_2 + (lVar1 + 1) * 4) = fVar6 - fVar10;
      *(float *)(param_2 + lVar3 * 4) = fVar7 + fVar9;
      *(float *)(param_2 + (lVar3 + 1) * 4) = fVar6 + fVar10;
    }
  }
  else {
    for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 2) {
      lVar3 = uVar4 + uVar5;
      fVar6 = *(float *)(param_2 + uVar4 * 4);
      fVar8 = *(float *)(param_2 + lVar3 * 4);
      lVar1 = lVar3 + 1;
      fVar7 = *(float *)(param_2 + lVar1 * 4);
      lVar2 = uVar4 + 1;
      fVar10 = *(float *)(param_2 + lVar2 * 4);
      *(float *)(param_2 + uVar4 * 4) = fVar6 + fVar8;
      *(float *)(param_2 + lVar2 * 4) =
           -*(float *)(param_2 + lVar2 * 4) - *(float *)(param_2 + lVar1 * 4);
      *(float *)(param_2 + lVar3 * 4) = fVar6 - fVar8;
      *(float *)(param_2 + lVar1 * 4) = fVar7 - fVar10;
    }
  }
  return;
}

