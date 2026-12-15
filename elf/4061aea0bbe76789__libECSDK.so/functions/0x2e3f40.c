// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: UpdateAoAString
// address: 0x2e3f40
// body: available
// range: 0x2e3f40-0x2e4203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e41fc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e4200 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* UpdateAoAString(char*, char*, char*, char*, char*) */

int UpdateAoAString(char *param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","update aoa string: manufacturer:%s model:%s version:%s uri:%s desc:%s",param_1,
        param_2,param_3,param_4,param_5);
  *piVar2 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  __mutex = DAT_00550f20;
  if (DAT_00550f20 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar1 = pthread_mutex_lock(DAT_00550f20);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((((DAT_00550f01 == '\0') ||
       (iVar1 = std::__cxx11::string::compare((string *)&DAT_00550f40,param_1), iVar1 != 0)) ||
      (iVar1 = std::__cxx11::string::compare((string *)&DAT_00550f60,param_2), iVar1 != 0)) ||
     (((iVar1 = std::__cxx11::string::compare((string *)&DAT_00550f80,param_3), iVar1 != 0 ||
       (iVar1 = std::__cxx11::string::compare((string *)&DAT_00550fa0,param_4), iVar1 != 0)) ||
      (iVar1 = std::__cxx11::string::compare((string *)&DAT_00550fc0,param_5), iVar1 != 0)))) {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002e4038 to 002e4143 has its CatchHandler @ 002e4204 */
    ecLog(2,1,"DEBUG","clear device list");
    *piVar2 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    std::__cxx11::_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_clear
              ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
               &DAT_00550f28);
    DAT_00550f00 = 0;
    DAT_00550f28 = &DAT_00550f28;
    DAT_00550f30 = &DAT_00550f28;
    DAT_00550f38 = 0;
    DAT_00550f01 = '\x01';
    sVar3 = strlen(param_1);
    std::__cxx11::string::_M_replace((string *)&DAT_00550f40,0,DAT_00550f48,param_1,sVar3);
    sVar3 = strlen(param_2);
    std::__cxx11::string::_M_replace((string *)&DAT_00550f60,0,DAT_00550f68,param_2,sVar3);
    sVar3 = strlen(param_3);
    std::__cxx11::string::_M_replace((string *)&DAT_00550f80,0,DAT_00550f88,param_3,sVar3);
    sVar3 = strlen(param_4);
    std::__cxx11::string::_M_replace((string *)&DAT_00550fa0,0,DAT_00550fa8,param_4,sVar3);
    sVar3 = strlen(param_5);
    std::__cxx11::string::_M_replace((string *)&DAT_00550fc0,0,DAT_00550fc8,param_5,sVar3);
    std::__cxx11::string::_M_replace((string *)&DAT_00550fe0,0,DAT_00550fe8,"123456789",9);
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

