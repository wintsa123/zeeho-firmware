// 功能：功能未能确认；可见对 strlist_create、strvec_resize 的调用。
// rea decompile_all
// name: strlist_resize
// address: 0x47b4a8
// body: available
// range: 0x47b4a8-0x47b517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47b4c8 to 0x47b440 strlist_create (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * strlist_resize(long *param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  if (param_1 == (long *)0x0) {
    plVar1 = (long *)strlist_create(param_2);
    return plVar1;
  }
  if ((int)param_1[1] < param_2) {
    lVar2 = strvec_resize(*param_1,param_2 + 1);
    *param_1 = lVar2;
    for (lVar3 = (long)(int)param_1[1]; (int)lVar3 <= param_2; lVar3 = lVar3 + 1) {
      *(undefined8 *)(lVar2 + lVar3 * 8) = 0;
    }
    *(int *)(param_1 + 1) = param_2;
  }
  return param_1;
}

