// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00498344
// address: 0x498344
// body: available
// range: 0x498344-0x498407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x498404 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00498344(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  void *__ptr;
  long lVar3;
  
  if (*(long *)(*(long *)(param_1 + 0x20) + 0x270) == param_1) {
    FUN_0041654c(*(long *)(param_1 + 0x20),3,
                 "Freeing radio work \'%s\'@%p (started=%d) that is marked as scan_work",
                 *(undefined8 *)(param_1 + 0x18),param_1,*(byte *)(param_1 + 0x38) & 1);
    *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x270) = 0;
  }
  if (*(long *)(*(long *)(param_1 + 0x20) + 0xd70) == param_1) {
    FUN_0041654c(*(long *)(param_1 + 0x20),3,
                 "Freeing radio work \'%s\'@%p (started=%d) that is marked as p2p_scan_work",
                 *(undefined8 *)(param_1 + 0x18),param_1,*(byte *)(param_1 + 0x38) & 1);
    *(undefined8 *)(*(long *)(param_1 + 0x20) + 0xd70) = 0;
  }
  if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    lVar2 = *(long *)(param_1 + 0x20);
    lVar3 = *(long *)(lVar2 + 8);
    *(int *)(lVar3 + 0x14) = *(int *)(lVar3 + 0x14) + -1;
    FUN_0041654c(lVar2,2,"radio_work_free(\'%s\'@%p): num_active_works --> %u",uVar1,param_1);
  }
  __ptr = (void *)FUN_00498280(param_1);
  free(__ptr);
  return;
}

