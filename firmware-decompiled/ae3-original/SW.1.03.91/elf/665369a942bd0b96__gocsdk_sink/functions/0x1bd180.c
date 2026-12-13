// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001bd180
// address: 0x1bd180
// body: available
// range: 0x1bd180-0x1bd267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bd180(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar6 = 0.9;
  for (uVar2 = 0; uVar2 < *(ulong *)(param_1 + 0x20); uVar2 = uVar2 + 1) {
    fVar7 = *(float *)(param_1 + (uVar2 + 0x1000) * 4 + 0x222c);
    fVar5 = *(float *)(param_1 + uVar2 * 4 + 0x24ac);
    lVar3 = uVar2 * 4;
    fVar8 = *(float *)(param_2 + uVar2 * 4);
    fVar4 = fVar5 * fVar6 + (1.0 - fVar6) * (fVar8 * (1.0 - fVar7) + fVar7 * fVar5);
    if (0.2 < fVar7) {
      fVar9 = 0.99;
    }
    else {
      fVar9 = 0.9;
    }
    if (fVar7 < 0.2) {
      lVar1 = param_1 + (uVar2 + 0xb34) * 4;
      fVar10 = *(float *)(lVar1 + 0xc);
      *(float *)(lVar1 + 0xc) = fVar10 + (fVar8 - fVar10) * 0.05;
    }
    if (fVar9 == fVar6) {
      *(float *)(param_5 + lVar3) = fVar4;
    }
    else {
      fVar6 = fVar9 * fVar5 +
              (1.0 - fVar9) * (fVar7 * fVar5 + *(float *)(param_2 + lVar3) * (1.0 - fVar7));
      *(float *)(param_5 + lVar3) = fVar6;
      if (fVar4 < fVar6) {
        *(float *)(param_5 + lVar3) = fVar4;
      }
    }
    fVar6 = fVar9;
  }
  return;
}

