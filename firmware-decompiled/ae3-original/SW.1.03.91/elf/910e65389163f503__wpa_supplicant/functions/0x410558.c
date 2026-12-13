// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00410558
// address: 0x410558
// body: available
// range: 0x410558-0x410793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x410770 to 0x415934 FUN_00415934 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410558(long param_1)

{
  long lVar1;
  long *plVar2;
  
  free(*(void **)(param_1 + 0x18));
  FUN_00415928(*(undefined8 *)(param_1 + 0x90));
  free(*(void **)(param_1 + 0xa8));
  FUN_00415928(*(undefined8 *)(param_1 + 0x98));
  free(*(void **)(param_1 + 0xa0));
  free(*(void **)(param_1 + 0x1b8));
  FUN_00415934(*(undefined8 *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0xe0));
  free(*(void **)(param_1 + 0xe8));
  free(*(void **)(param_1 + 0xf8));
  FUN_00415934(*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
  free(*(void **)(param_1 + 0x118));
  free(*(void **)(param_1 + 0x120));
  free(*(void **)(param_1 + 0x128));
  free(*(void **)(param_1 + 0x130));
  FUN_00415928(*(undefined8 *)(param_1 + 0x138));
  free(*(void **)(param_1 + 0x140));
  free(*(void **)(param_1 + 0x148));
  free(*(void **)(param_1 + 0x150));
  free(*(void **)(param_1 + 0x158));
  free(*(void **)(param_1 + 0x160));
  free(*(void **)(param_1 + 0x168));
  free(*(void **)(param_1 + 0x170));
  free(*(void **)(param_1 + 0x178));
  free(*(void **)(param_1 + 0x180));
  FUN_00415928(*(undefined8 *)(param_1 + 0x188));
  free(*(void **)(param_1 + 400));
  free(*(void **)(param_1 + 0x198));
  free(*(void **)(param_1 + 0x1a0));
  free(*(void **)(param_1 + 0x1a8));
  free(*(void **)(param_1 + 0x1b0));
  free(*(void **)(param_1 + 0x1c0));
  free(*(void **)(param_1 + 0x1c8));
  free(*(void **)(param_1 + 0x1d0));
  FUN_00415928(*(undefined8 *)(param_1 + 0x1d8));
  free(*(void **)(param_1 + 0x1e8));
  free(*(void **)(param_1 + 0x208));
  free(*(void **)(param_1 + 0x210));
  free(*(void **)(param_1 + 0x218));
  free(*(void **)(param_1 + 0x220));
  free(*(void **)(param_1 + 0x228));
  free(*(void **)(param_1 + 0x230));
  FUN_00415928(*(undefined8 *)(param_1 + 0x1f8));
  free(*(void **)(param_1 + 0x200));
  free(*(void **)(param_1 + 0x238));
  free(*(void **)(param_1 + 0x260));
  free(*(void **)(param_1 + 0x270));
  FUN_00415934(*(undefined8 *)(param_1 + 0x280),*(undefined8 *)(param_1 + 0x288));
  FUN_00415928(*(undefined8 *)(param_1 + 0x2a0));
  free(*(void **)(param_1 + 0x2b0));
  free(*(void **)(param_1 + 0x348));
  free(*(void **)(param_1 + 0x390));
  free(*(void **)(param_1 + 0x3a8));
  free(*(void **)(param_1 + 0x398));
  free(*(void **)(param_1 + 0x3b0));
  free(*(void **)(param_1 + 0x30));
  free(*(void **)(param_1 + 0x40));
  free(*(void **)(param_1 + 0x420));
  FUN_00415934(*(undefined8 *)(param_1 + 0x428),*(undefined8 *)(param_1 + 0x430));
  free(*(void **)(param_1 + 0x440));
  while ((plVar2 = *(long **)(param_1 + 0x3c0), plVar2 != (long *)(param_1 + 0x3c0) &&
         (plVar2 != (long *)0x0))) {
    lVar1 = *plVar2;
    *(long *)(lVar1 + 8) = plVar2[1];
    *(long *)plVar2[1] = lVar1;
    *plVar2 = 0;
    plVar2[1] = 0;
    FUN_00415934(plVar2,0x38);
  }
  FUN_00415934(param_1,0x460);
  return;
}

