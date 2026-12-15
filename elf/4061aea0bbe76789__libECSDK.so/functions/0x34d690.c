// 功能：功能未能确认；可见对 __gnu_cxx::__throw_concurrence_lock_error 的调用。
// rea decompile_all
// name: FUN_0034d690
// address: 0x34d690
// body: available
// range: 0x34d690-0x34d7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34d7fc to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034d690(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00553550);
  if (iVar1 != 0) {
    __gnu_cxx::__throw_concurrence_lock_error();
    goto LAB_0034d7d4;
  }
  plVar8 = (long *)(param_1 + -0x10);
  if (DAT_00553580 == (long *)0x0) {
LAB_0034d744:
    *(long **)(param_1 + -8) = DAT_00553580;
    DAT_00553580 = plVar8;
  }
  else {
    lVar9 = *(long *)(param_1 + -0x10);
    plVar2 = (long *)((long)plVar8 + lVar9);
    if (plVar2 <= DAT_00553580 && DAT_00553580 != plVar2) goto LAB_0034d744;
    if (DAT_00553580 == plVar2) {
      *(long *)(param_1 + -0x10) = *DAT_00553580 + lVar9;
      *(long *)(param_1 + -8) = DAT_00553580[1];
      DAT_00553580 = plVar8;
    }
    else {
      plVar5 = (long *)DAT_00553580[1];
      if (plVar5 == (long *)0x0) {
        plVar5 = (long *)0x0;
        plVar7 = (long *)&DAT_00553580;
        plVar6 = DAT_00553580;
      }
      else {
        plVar7 = DAT_00553580;
        plVar6 = plVar5;
        if (plVar2 < plVar5) {
          while( true ) {
            plVar5 = (long *)plVar6[1];
            plVar7 = plVar7 + 1;
            if ((plVar5 == (long *)0x0) || (plVar5 <= plVar2)) break;
            plVar7 = plVar6;
            plVar6 = plVar5;
          }
        }
        else {
          plVar7 = (long *)&DAT_00553580;
          plVar6 = DAT_00553580;
        }
      }
      if (plVar2 == plVar5) {
        lVar3 = *plVar2;
        plVar6[1] = plVar2[1];
        lVar9 = lVar9 + lVar3;
      }
      plVar2 = (long *)*plVar7;
      if (plVar8 == (long *)((long)plVar2 + *plVar2)) {
        *plVar2 = *plVar2 + lVar9;
      }
      else {
        lVar3 = plVar2[1];
        *(long *)(param_1 + -0x10) = lVar9;
        *(long *)(param_1 + -8) = lVar3;
        *(long **)(*plVar7 + 8) = plVar8;
      }
    }
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00553550);
  if (iVar1 == 0) {
    return;
  }
LAB_0034d7d4:
  puVar4 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar4 = &PTR____concurrence_unlock_error_004ae8f8;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0034d7fc to 0034d7ff has its CatchHandler @ 0034d800 */
  __cxa_throw(puVar4,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
              __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
}

