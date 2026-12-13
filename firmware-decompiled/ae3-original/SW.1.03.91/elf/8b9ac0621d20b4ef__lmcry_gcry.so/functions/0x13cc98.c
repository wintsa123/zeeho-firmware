// 功能：功能未能确认；可见调用方 lookupDestroyCnf。
// rea decompile_all
// name: FUN_0013cc98
// address: 0x13cc98
// body: available
// range: 0x13cc98-0x13cd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13cd14 to 0x1155c0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013cc98(uint *param_1)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  void *__ptr;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  cVar1 = (char)param_1[1];
  if (cVar1 == '\x01') {
    __ptr = (void *)**(undefined8 **)(param_1 + 2);
    for (uVar3 = 0; (uint)uVar3 < *param_1; uVar3 = (ulong)((uint)uVar3 + 1)) {
      free(*(void **)((long)__ptr + uVar3 * 0x10));
    }
  }
  else if (cVar1 == '\x02') {
    __ptr = *(void **)(*(long *)(param_1 + 2) + 8);
  }
  else {
    if (cVar1 != '\x03') goto LAB_0013cce4;
    __ptr = (void *)**(undefined8 **)(param_1 + 2);
  }
  free(__ptr);
  free(*(void **)(param_1 + 2));
LAB_0013cce4:
  for (uVar2 = 0; uVar2 < param_1[4]; uVar2 = uVar2 + 1) {
    free(*(void **)((long)*(void **)(param_1 + 6) + (ulong)uVar2 * 8));
  }
  free(*(void **)(param_1 + 6));
  free(*(void **)(param_1 + 8));
  free(param_1);
  return;
}

