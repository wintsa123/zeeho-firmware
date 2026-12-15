// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00106524
// address: 0x106524
// body: available
// range: 0x106524-0x106673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56714c5d5f6a1095799a712a5e48f32fa1bde1b37235d4990bba6d93044e38e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106670 to 0x101e50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00106670) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106524(undefined8 param_1,long param_2,uint param_3)

{
  long lVar1;
  
  if (7 < param_3) {
    lVar1 = param_2 + ((ulong)(param_3 - 8) & 0xfffffff8) + 8;
    do {
      param_2 = param_2 + 8;
    } while (param_2 != lVar1);
    param_3 = param_3 & 7;
    param_2 = lVar1;
  }
  if (param_3 != 0) {
    lVar1 = param_2 + (ulong)(param_3 - 1) + 1;
    do {
      param_2 = param_2 + 1;
    } while (param_2 != lVar1);
  }
  return;
}

