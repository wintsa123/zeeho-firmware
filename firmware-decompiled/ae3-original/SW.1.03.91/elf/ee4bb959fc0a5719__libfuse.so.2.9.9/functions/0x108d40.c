// 功能：功能未能确认；可见对 __assert_fail、dlclose 的调用。
// rea decompile_all
// name: FUN_00108d40
// address: 0x108d40
// body: available
// range: 0x108d40-0x108e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108d8c to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x108df0 to 0x1086d0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108d40(long param_1)

{
  int iVar1;
  char *__assertion;
  long *plVar2;
  long lVar3;
  uint __line;
  undefined8 *__ptr;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00140830);
  if (*(int *)(param_1 + 0x20) < 1) {
    __assertion = "m->ctr > 0";
    __line = 0x12f;
LAB_00108d8c:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"fuse.c",__line,"fuse_put_module");
  }
  iVar1 = *(int *)(param_1 + 0x20) + -1;
  *(int *)(param_1 + 0x20) = iVar1;
  if ((iVar1 == 0) && (__ptr = *(undefined8 **)(param_1 + 0x18), __ptr != (undefined8 *)0x0)) {
    if (*(int *)(__ptr + 1) < 1) {
      __assertion = "so->ctr > 0";
      __line = 0x133;
      goto LAB_00108d8c;
    }
    iVar1 = *(int *)(__ptr + 1) + -1;
    *(int *)(__ptr + 1) = iVar1;
    if (iVar1 == 0) {
      plVar2 = &DAT_00140828;
      while (lVar3 = *plVar2, lVar3 != 0) {
        if (__ptr == *(undefined8 **)(lVar3 + 0x18)) {
          *plVar2 = *(long *)(lVar3 + 0x10);
        }
        else {
          plVar2 = (long *)(lVar3 + 0x10);
        }
      }
      dlclose(*__ptr);
      free(__ptr);
    }
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00140830);
  return iVar1;
}

