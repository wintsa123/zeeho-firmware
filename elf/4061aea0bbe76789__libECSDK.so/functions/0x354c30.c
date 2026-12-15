// 功能：功能未能确认；可见对 _S_initialize、__gnu_cxx::__throw_concurrence_lock_error 的调用。
// rea decompile_all
// name: std::locale::global
// address: 0x354c30
// body: available
// range: 0x354c30-0x354d67 inclusive
// range: 0x354d70-0x354d8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x354d64 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x354d70 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00354d08) */
/* std::locale::global(std::locale const&) */

void __thiscall std::locale::global(locale *this,locale *param_1)

{
  char cVar1;
  bool bVar2;
  _Impl *p_Var3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int *piVar7;
  locale *in_x8;
  pthread_mutex_t *local_28;
  char *local_20 [2];
  char acStack_10 [16];
  
  _S_initialize();
  local_28 = (pthread_mutex_t *)FUN_00353eb8();
  iVar4 = pthread_mutex_lock(local_28);
  p_Var3 = _S_global;
  if (iVar4 != 0) {
    uVar6 = __gnu_cxx::__throw_concurrence_lock_error();
                    /* catch() { ... } // from try @ 00354ca4 with catch @ 00354d78 */
    __gnu_cxx::__scoped_lock::~__scoped_lock((__scoped_lock *)&local_28);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  piVar7 = *(int **)this;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar2) {
      *piVar7 = *piVar7 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  _S_global = *(_Impl **)this;
                    /* try { // try from 00354ca4 to 00354ca7 has its CatchHandler @ 00354d78 */
  name_abi_cxx11_();
  iVar4 = __cxx11::string::compare((string *)local_20,"*");
  if (iVar4 != 0) {
    setlocale(6,local_20[0]);
  }
  if (local_20[0] != acStack_10) {
    operator_delete(local_20[0]);
  }
  iVar4 = pthread_mutex_unlock(local_28);
  if (iVar4 != 0) {
    puVar5 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar5 = &PTR____concurrence_unlock_error_004ae8f8;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00354d64 to 00354d67 has its CatchHandler @ 00354d68 */
    __cxa_throw(puVar5,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  locale(in_x8,p_Var3);
  return;
}

