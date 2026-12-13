// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: mpg123_geteq
// address: 0x10da70
// body: available
// range: 0x10da70-0x10dad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] mpg123_geteq(long param_1,int param_2,uint param_3)

{
  double dVar1;
  undefined1 auVar2 [16];
  float fVar3;
  
  if ((param_1 == 0) || (0x1f < param_3)) {
LAB_0010dad0:
    dVar1 = 0.0;
  }
  else {
    if (param_2 == 2) {
      fVar3 = *(float *)(param_1 + (long)(int)param_3 * 4 + 0x251c);
    }
    else {
      if (param_2 == 3) {
        param_1 = param_1 + (long)(int)param_3 * 4;
        dVar1 = (double)(*(float *)(param_1 + 0x249c) + *(float *)(param_1 + 0x251c)) * 0.5;
        goto LAB_0010dac0;
      }
      if (param_2 != 1) goto LAB_0010dad0;
      fVar3 = *(float *)(param_1 + (long)(int)param_3 * 4 + 0x249c);
    }
    dVar1 = (double)fVar3;
  }
LAB_0010dac0:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar1;
  return auVar2;
}

