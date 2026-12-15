// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0040e338
// address: 0x40e338
// body: available
// range: 0x40e338-0x40e3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e3e8 to 0x1ee570 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040e338(void *param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(long *)((long)param_1 + 0x20) + 0x18);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined8 *)((long)param_1 + 0x428));
  }
  if (*(void **)((long)param_1 + 0x40) != (void *)((long)param_1 + 0x48)) {
    free(*(void **)((long)param_1 + 0x40));
  }
  *(undefined8 *)((long)param_1 + 0x38) = 0;
  *(undefined8 *)((long)param_1 + 0x40) = 0;
  if (*(void **)((long)param_1 + 0x170) != (void *)((long)param_1 + 0x178)) {
    free(*(void **)((long)param_1 + 0x170));
  }
  *(undefined8 *)((long)param_1 + 0x168) = 0;
  *(undefined8 *)((long)param_1 + 0x170) = 0;
  if (*(void **)((long)param_1 + 0x390) != (void *)((long)param_1 + 0x398)) {
    free(*(void **)((long)param_1 + 0x390));
  }
  *(undefined8 *)((long)param_1 + 0x388) = 0;
  *(undefined8 *)((long)param_1 + 0x390) = 0;
  if (*(void **)((long)param_1 + 0x280) != (void *)((long)param_1 + 0x288)) {
    free(*(void **)((long)param_1 + 0x280));
  }
  *(undefined8 *)((long)param_1 + 0x278) = 0;
  *(undefined8 *)((long)param_1 + 0x280) = 0;
  if (*(void **)((long)param_1 + 0x3e0) != (void *)((long)param_1 + 1000)) {
    free(*(void **)((long)param_1 + 0x3e0));
  }
  free(param_1);
  return;
}

