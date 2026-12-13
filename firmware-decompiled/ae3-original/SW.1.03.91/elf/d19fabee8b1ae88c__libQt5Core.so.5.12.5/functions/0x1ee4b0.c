// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_001ee4b0
// address: 0x1ee4b0
// body: available
// range: 0x1ee4b0-0x1ee57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ee578 to 0x1f3a38 FUN_001f3a38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ee4b0(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  
  lVar2 = *(long *)(param_1 + 0x38);
  lVar3 = *(long *)(lVar2 + 0x10);
  iVar1 = *(int *)(lVar2 + 4);
  for (plVar4 = (long *)(lVar2 + lVar3); plVar4 != (long *)(lVar2 + lVar3 + (long)iVar1 * 8);
      plVar4 = plVar4 + 1) {
    if ((undefined8 *)*plVar4 != (undefined8 *)0x0) {
      pvVar5 = *(void **)*plVar4;
      if (pvVar5 != (void *)0x0) {
        FUN_001ee4b0(pvVar5);
        operator_delete(pvVar5);
      }
      operator_delete((void *)*plVar4);
    }
  }
  FUN_00198570(param_1 + 0xa8);
  FUN_001f4398(*(undefined8 *)(param_1 + 0x98));
  FUN_001f3978(param_1 + 0x78);
  FUN_00198570(param_1 + 0x68);
  FUN_001f4150(param_1 + 0x40);
  FUN_001f4108(param_1 + 0x38);
  FUN_001f43c4(param_1 + 0x30);
  FUN_001f3978(param_1 + 0x20);
  FUN_001f3e7c(param_1 + 0x10);
  FUN_001f3a38(param_1 + 8);
  return;
}

