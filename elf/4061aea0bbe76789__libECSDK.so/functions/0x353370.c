// 功能：Catalogs：访问内部保存的值。
// rea decompile_all
// name: std::Catalogs::_M_get
// address: 0x353370
// body: available
// range: 0x353370-0x35348b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x353488 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::Catalogs::_M_get(int) const */

int * __thiscall std::Catalogs::_M_get(Catalogs *this,int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 == 0) {
    puVar2 = *(undefined8 **)(this + 0x38);
    for (lVar4 = (long)*(undefined8 **)(this + 0x40) - (long)puVar2 >> 3; 0 < lVar4;
        lVar4 = (lVar4 - lVar3) + -1) {
      lVar3 = lVar4 >> 1;
      if (param_1 <= *(int *)puVar2[lVar3]) {
        do {
          lVar4 = lVar3;
          if (lVar4 == 0) goto LAB_003533f0;
          lVar3 = lVar4 >> 1;
        } while (param_1 <= *(int *)puVar2[lVar3]);
      }
      puVar2 = puVar2 + lVar3 + 1;
    }
LAB_003533f0:
    if (*(undefined8 **)(this + 0x40) == puVar2) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)*puVar2;
      if (*piVar5 != param_1) {
        piVar5 = (int *)0x0;
      }
    }
    iVar1 = pthread_mutex_unlock((pthread_mutex_t *)this);
    if (iVar1 == 0) {
      return piVar5;
    }
  }
  else {
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  puVar2 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar2 = &PTR____concurrence_unlock_error_004ae8f8;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00353488 to 0035348b has its CatchHandler @ 0035348c */
  __cxa_throw(puVar2,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
              __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
}

