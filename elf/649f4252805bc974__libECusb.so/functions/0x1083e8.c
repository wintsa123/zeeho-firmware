// 功能：功能未能确认；可见调用方 libusb_free_config_descriptor。
// rea decompile_all
// name: FUN_001083e8
// address: 0x1083e8
// body: available
// range: 0x1083e8-0x10846b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10845c to 0x1049b0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001083e8(long param_1)

{
  long *plVar1;
  long lVar2;
  void *__ptr;
  uint uVar3;
  long lVar4;
  int iVar5;
  
  __ptr = *(void **)(param_1 + 0x10);
  if (__ptr != (void *)0x0) {
    uVar3 = (uint)*(byte *)(param_1 + 4);
    if (*(byte *)(param_1 + 4) != 0) {
      lVar4 = 0;
      iVar5 = 0;
      do {
        plVar1 = (long *)((long)__ptr + lVar4);
        lVar2 = (long)__ptr + lVar4;
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 0x10;
        if (*plVar1 != 0) {
          FUN_00108318(lVar2);
          uVar3 = (uint)*(byte *)(param_1 + 4);
          __ptr = *(void **)(param_1 + 0x10);
        }
      } while (iVar5 < (int)uVar3);
    }
    free(__ptr);
  }
  if (*(void **)(param_1 + 0x18) == (void *)0x0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}

