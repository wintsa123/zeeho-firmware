// 功能：功能未能确认；可见对 __libc_dlclose 的调用。
// rea decompile_all
// name: FUN_002050f8
// address: 0x2050f8
// body: available
// range: 0x2050f8-0x205193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x205184 to 0x11f1d0 free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002050f8(void)

{
  undefined8 *__ptr;
  undefined8 uVar1;
  void *__ptr_00;
  void *pvVar2;
  
  __ptr = DAT_0024b708;
  if (DAT_0024b708 == (undefined8 *)0x0) {
    return;
  }
  uVar1 = *DAT_0024b708;
  DAT_0024b708 = (undefined8 *)0x0;
  FUN_001e8488(uVar1);
  __ptr_00 = (void *)__ptr[1];
  while (__ptr_00 != (void *)0x0) {
    while (*(long *)((long)__ptr_00 + 8) - 1U < 0xfffffffffffffffd ||
           *(long *)((long)__ptr_00 + 8) == -2) {
      __libc_dlclose();
      pvVar2 = *(void **)((long)__ptr_00 + 0x10);
      free(__ptr_00);
      __ptr_00 = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00205174;
    }
    pvVar2 = *(void **)((long)__ptr_00 + 0x10);
    free(__ptr_00);
    __ptr_00 = pvVar2;
  }
LAB_00205174:
  free(__ptr);
  return;
}

