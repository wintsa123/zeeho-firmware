// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001c1928
// address: 0x1c1928
// body: available
// range: 0x1c1928-0x1c1a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c1928(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_2[0x40] * param_2[0x40] * 0.5 + *param_2 * *param_2 * 0.5;
  for (iVar1 = 1; iVar1 < 0x40; iVar1 = iVar1 + 1) {
    fVar3 = fVar3 + param_2[iVar1] * param_2[iVar1] +
                    param_2[(long)iVar1 + 0x41] * param_2[(long)iVar1 + 0x41];
  }
  fVar4 = fVar3 * 0.0078125 + *param_1;
  *param_1 = fVar4;
  fVar3 = param_1[1];
  param_1[1] = (float)((int)fVar3 + 1);
  if (4 < (int)fVar3 + 1) {
    fVar4 = fVar4 * 0.00390625;
    param_1[2] = fVar4;
    *param_1 = 0.0;
    param_1[1] = 0.0;
    if (0.0 < fVar4) {
      if (param_1[5] <= fVar4) {
        param_1[5] = param_1[5] * 1.001;
      }
      else {
        param_1[5] = fVar4;
      }
    }
    fVar3 = param_1[4];
    param_1[4] = (float)((int)fVar3 + 1);
    fVar2 = param_1[3];
    param_1[3] = fVar4 + fVar2;
    if (0x32 < (int)fVar3 + 1) {
      param_1[6] = (fVar4 + fVar2) / 50.0;
      param_1[3] = 0.0;
      param_1[4] = 0.0;
    }
  }
  return;
}

