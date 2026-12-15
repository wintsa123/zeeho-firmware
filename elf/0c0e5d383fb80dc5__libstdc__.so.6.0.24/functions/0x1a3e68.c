// 功能：功能未能确认；可见对 name_abi_cxx11_、__cxx11::string::compare 的调用。
// rea decompile_all
// name: std::locale::global
// address: 0x1a3e68
// body: available
// range: 0x1a3e68-0x1a3f9f inclusive
// range: 0x1a3fac-0x1a3faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a3f9c to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a3fac to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a3f40) */
/* std::locale::global(std::locale const&) */

void __thiscall std::locale::global(locale *this,locale *param_1)

{
  char cVar1;
  bool bVar2;
  _Impl *p_Var3;
  int iVar4;
  pthread_mutex_t *__mutex;
  undefined8 *puVar5;
  int *piVar6;
  locale *in_x8;
  char *local_20 [2];
  char acStack_10 [16];
  
  FUN_001a3c80();
  __mutex = (pthread_mutex_t *)FUN_001a30f0();
  iVar4 = pthread_mutex_lock(__mutex);
  p_Var3 = DAT_00292050;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0018e530();
  }
  piVar6 = *(int **)this;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar2) {
      *piVar6 = *piVar6 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  DAT_00292050 = *(_Impl **)this;
                    /* try { // try from 001a3edc to 001a3edf has its CatchHandler @ 001a3fb0 */
  name_abi_cxx11_();
  iVar4 = __cxx11::string::compare((string *)local_20,"*");
  if (iVar4 != 0) {
    setlocale(6,local_20[0]);
  }
  if (local_20[0] != acStack_10) {
    operator_delete(local_20[0]);
  }
  iVar4 = pthread_mutex_unlock(__mutex);
  if (iVar4 != 0) {
    puVar5 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar5 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a3f9c to 001a3f9f has its CatchHandler @ 001a3fa0 */
    __cxa_throw(puVar5,&PTR_PTR_002866f8,&LAB_0018e4a8);
  }
  locale(in_x8,p_Var3);
  return;
}

