// 功能：功能未能确认；可见对 FT_List_Finalize 的调用。
// rea decompile_all
// name: FUN_00128c00
// address: 0x128c00
// body: available
// range: 0x128c00-0x128cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128cbc to 0x126124 FUN_00126124 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128c00(undefined8 param_1,long param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_3 + 0x18);
  if (*(code **)(param_2 + 0xe0) != (code *)0x0) {
    (**(code **)(param_2 + 0xe0))(*(undefined8 *)(param_2 + 0xd8));
  }
  while (*(long *)(param_2 + 0x98) != 0) {
    FUN_00126eb8();
  }
  FT_List_Finalize(param_2 + 200,FUN_00127370,param_1,param_3);
  *(undefined8 *)(param_2 + 0xa0) = 0;
  if (*(code **)(param_2 + 0x60) != (code *)0x0) {
    (**(code **)(param_2 + 0x60))(param_2);
  }
  FUN_00126f80(param_2,param_1);
  pcVar1 = *(code **)(lVar2 + 0x68);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  FUN_00126350(*(undefined8 *)(param_2 + 0xc0),(uint)*(undefined8 *)(param_2 + 0x10) >> 10 & 1);
  *(undefined8 *)(param_2 + 0xc0) = 0;
  if (*(long *)(param_2 + 0xf0) != 0) {
    FUN_00126124(param_1);
    *(undefined8 *)(param_2 + 0xf0) = 0;
  }
  FUN_00126124(param_1,param_2);
  return;
}

