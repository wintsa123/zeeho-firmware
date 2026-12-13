// 功能：功能未能确认；可见对 AudioALACFpointer 的调用。
// rea decompile_all
// name: ALACDecExit
// address: 0x101cb0
// body: available
// range: 0x101cb0-0x101d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ALACDecExit(long param_1)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = **(long **)(param_1 + 0x10);
  AudioALACFpointer(*(undefined8 *)(*(long *)(lVar2 + 0x18) + 0x80));
  pvVar1 = *(void **)(lVar2 + 0x18);
  if (*(void **)((long)pvVar1 + 0x70) != (void *)0x0) {
    free(*(void **)((long)pvVar1 + 0x70));
    pvVar1 = *(void **)(lVar2 + 0x18);
    *(undefined8 *)((long)pvVar1 + 0x70) = 0;
  }
  if (*(void **)((long)pvVar1 + 0x78) != (void *)0x0) {
    free(*(void **)((long)pvVar1 + 0x78));
    pvVar1 = *(void **)(lVar2 + 0x18);
    *(undefined8 *)((long)pvVar1 + 0x78) = 0;
  }
  free(pvVar1);
  pvVar1 = (void *)**(undefined8 **)(param_1 + 0x10);
  *(undefined8 *)(lVar2 + 0x18) = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
    **(undefined8 **)(param_1 + 0x10) = 0;
  }
  return 0;
}

