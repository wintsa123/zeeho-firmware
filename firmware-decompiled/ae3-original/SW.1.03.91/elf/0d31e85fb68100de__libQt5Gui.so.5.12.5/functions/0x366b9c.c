// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: FUN_00366b9c
// address: 0x366b9c
// body: available
// range: 0x366b9c-0x366be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00366b9c(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,long param_7)

{
  bool bVar1;
  
  bVar1 = false;
  if ((param_3 == param_5) && (bVar1 = false, !NAN(param_4) && !NAN(param_6))) {
    bVar1 = param_4 == param_6;
  }
  if (bVar1) {
    bVar1 = false;
    if ((param_5 == param_1) && (bVar1 = false, !NAN(param_6) && !NAN(param_2))) {
      bVar1 = param_6 == param_2;
    }
    if (bVar1) {
      *(undefined8 *)(param_7 + 0x90) = *(undefined8 *)(param_7 + 0x80);
      *(undefined8 *)(param_7 + 0x98) = *(undefined8 *)(param_7 + 0x88);
    }
    else {
      *(double *)(param_7 + 0x90) = param_1;
      *(double *)(param_7 + 0x98) = param_2;
    }
  }
  else {
    *(double *)(param_7 + 0x90) = param_3;
    *(double *)(param_7 + 0x98) = param_4;
  }
  *(double *)(param_7 + 0x80) = param_5;
  *(double *)(param_7 + 0x88) = param_6;
                    /* WARNING: Could not recover jumptable at 0x00366bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_7 + 0x60))(*(undefined8 *)(param_7 + 0x48));
  return;
}

