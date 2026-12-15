// 功能：功能未能确认；可见对 locale、memmove 的调用。
// rea decompile_all
// name: std::Catalogs::_M_erase
// address: 0x353178
// body: available
// range: 0x353178-0x353353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x353318 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x353350 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::Catalogs::_M_erase(int) */

void __thiscall std::Catalogs::_M_erase(Catalogs *this,int param_1)

{
  undefined8 *__src;
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 == 0) {
    puVar5 = *(undefined8 **)(this + 0x38);
    for (lVar3 = (long)*(undefined8 **)(this + 0x40) - (long)puVar5 >> 3; 0 < lVar3;
        lVar3 = (lVar3 - lVar2) + -1) {
      lVar2 = lVar3 >> 1;
      if (param_1 <= *(int *)puVar5[lVar2]) {
        do {
          lVar3 = lVar2;
          if (lVar3 == 0) goto LAB_00353200;
          lVar2 = lVar3 >> 1;
        } while (param_1 <= *(int *)puVar5[lVar2]);
      }
      puVar5 = puVar5 + lVar2 + 1;
    }
LAB_00353200:
    if ((puVar5 != *(undefined8 **)(this + 0x40)) && (piVar6 = (int *)*puVar5, *piVar6 == param_1))
    {
      free(*(void **)(piVar6 + 2));
      locale::~locale((locale *)(piVar6 + 4));
      operator_delete(piVar6);
      puVar4 = *(undefined8 **)(this + 0x40);
      __src = puVar5 + 1;
      if ((__src != puVar4) && (puVar4 != __src)) {
        memmove(puVar5,__src,(long)puVar4 - (long)__src);
        puVar4 = *(undefined8 **)(this + 0x40);
      }
      *(undefined8 **)(this + 0x40) = puVar4 + -1;
      if (*(int *)(this + 0x30) + -1 == param_1) {
        *(int *)(this + 0x30) = param_1;
      }
      iVar1 = pthread_mutex_unlock((pthread_mutex_t *)this);
      if (iVar1 != 0) {
        puVar5 = (undefined8 *)__cxa_allocate_exception(8);
        *puVar5 = &PTR____concurrence_unlock_error_004ae8f8;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00353318 to 0035331b has its CatchHandler @ 00353354 */
        __cxa_throw(puVar5,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                    __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
      }
      return;
    }
    iVar1 = pthread_mutex_unlock((pthread_mutex_t *)this);
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  puVar5 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar5 = &PTR____concurrence_unlock_error_004ae8f8;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00353350 to 00353353 has its CatchHandler @ 00353360 */
  __cxa_throw(puVar5,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
              __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
}

