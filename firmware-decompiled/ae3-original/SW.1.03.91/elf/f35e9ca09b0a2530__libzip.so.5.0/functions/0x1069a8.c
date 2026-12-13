// 功能：功能未能确认；可见对 zip_source_close、zip_source_free 的调用。
// rea decompile_all
// name: zip_discard
// address: 0x1069a8
// body: available
// range: 0x1069a8-0x106a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106a2c to 0x103b00 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void zip_discard(long *param_1)

{
  long lVar1;
  ulong uVar2;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    zip_source_close();
    zip_source_free(*param_1);
  }
  free((void *)param_1[5]);
  FUN_0010ea1c(param_1[6]);
  FUN_0010ea1c(param_1[7]);
  FUN_00109220(param_1[0xe]);
  if (param_1[0xb] != 0) {
    uVar2 = 0;
    while( true ) {
      if ((ulong)param_1[9] <= uVar2) break;
      lVar1 = uVar2 * 0x20;
      uVar2 = uVar2 + 1;
      FUN_00106a70((void *)(param_1[0xb] + lVar1));
    }
    free((void *)param_1[0xb]);
  }
  uVar2 = 0;
  while( true ) {
    if (*(uint *)(param_1 + 0xc) <= uVar2) break;
    lVar1 = uVar2 * 8;
    uVar2 = uVar2 + 1;
    FUN_0010e298(*(undefined8 *)(param_1[0xd] + lVar1));
  }
  free((void *)param_1[0xd]);
  FUN_0010aca4(param_1[0xf]);
  zip_error_fini(param_1 + 2);
  free(param_1);
  return;
}

