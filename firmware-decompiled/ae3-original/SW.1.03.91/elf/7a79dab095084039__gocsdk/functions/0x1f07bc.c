// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001f07bc
// address: 0x1f07bc
// body: available
// range: 0x1f07bc-0x1f087f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f07bc(ulong param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  *(float *)(param_2 + 4) = -*(float *)(param_2 + 4);
  uVar7 = param_1 >> 1;
  uVar3 = 0;
  if (uVar7 != 0) {
    uVar3 = (ulong)(param_3 << 1) / uVar7;
  }
  lVar6 = 0;
  for (uVar4 = 2; uVar4 < uVar7; uVar4 = uVar4 + 2) {
    lVar5 = param_1 - uVar4;
    lVar6 = lVar6 + uVar3;
    fVar9 = 0.5 - *(float *)(param_4 + (param_3 - lVar6) * 4);
    fVar12 = *(float *)(param_4 + lVar6 * 4);
    fVar11 = *(float *)(param_2 + uVar4 * 4);
    fVar8 = fVar11 - *(float *)(param_2 + lVar5 * 4);
    lVar1 = uVar4 + 1;
    lVar2 = lVar5 + 1;
    fVar13 = *(float *)(param_2 + lVar1 * 4) + *(float *)(param_2 + lVar2 * 4);
    fVar10 = fVar9 * fVar8 + fVar12 * fVar13;
    fVar8 = fVar9 * fVar13 - fVar12 * fVar8;
    *(float *)(param_2 + uVar4 * 4) = fVar11 - fVar10;
    *(float *)(param_2 + lVar1 * 4) = fVar8 - *(float *)(param_2 + lVar1 * 4);
    *(float *)(param_2 + lVar5 * 4) = *(float *)(param_2 + lVar5 * 4) + fVar10;
    *(float *)(param_2 + lVar2 * 4) = fVar8 - *(float *)(param_2 + lVar2 * 4);
  }
  *(float *)(param_2 + (uVar7 + 1) * 4) = -*(float *)(param_2 + (uVar7 + 1) * 4);
  return;
}

