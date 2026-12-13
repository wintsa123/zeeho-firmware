// 功能：功能未能确认；可见对 __gnu_cxx::__throw_concurrence_lock_error、_Unwind_Resume 的调用。
// rea decompile_all
// name: FUN_0034d810
// address: 0x34d810
// body: available
// range: 0x34d810-0x34d993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34d978 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x34d98c to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x34d990 to 0x1e7b00 __cxa_call_unexpected (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0034d8c0) */
/* WARNING: Removing unreachable block (ram,0x0034d8d8) */
/* WARNING: Removing unreachable block (ram,0x0034d8e8) */

ulong * FUN_0034d810(long param_1)

{
  int iVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long extraout_x1;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00553550);
  if (iVar1 != 0) {
    __gnu_cxx::__throw_concurrence_lock_error();
                    /* catch() { ... } // from try @ 0034d978 with catch @ 0034d980 */
    if (extraout_x1 == -1) {
                    /* WARNING: Subroutine does not return */
      __cxa_call_unexpected();
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume();
  }
  uVar4 = param_1 + 0x10;
  if (uVar4 < 0x10) {
    uVar4 = 0x10;
  }
  if (DAT_00553580 == (ulong *)0x0) {
    puVar7 = (ulong *)0x0;
  }
  else {
    uVar4 = uVar4 + 0xf & 0xfffffffffffffff0;
    uVar6 = *DAT_00553580;
    puVar5 = DAT_00553580;
    if (uVar6 < uVar4) {
      while (puVar2 = (ulong *)puVar5[1], puVar2 != (ulong *)0x0) {
        uVar6 = *puVar2;
        if (uVar4 <= uVar6) {
          puVar5 = puVar5 + 1;
          goto LAB_0034d8f4;
        }
        puVar5 = puVar2;
      }
      puVar7 = (ulong *)0x0;
    }
    else {
      puVar5 = (ulong *)&DAT_00553580;
      puVar2 = DAT_00553580;
LAB_0034d8f4:
      if (uVar6 - uVar4 < 0x10) {
        *puVar2 = uVar6;
        puVar7 = puVar2 + 2;
        *puVar5 = puVar2[1];
      }
      else {
        *(ulong *)((long)puVar2 + uVar4 + 8) = puVar2[1];
        *(ulong *)((long)puVar2 + uVar4) = uVar6 - uVar4;
        puVar7 = (ulong *)*puVar5 + 2;
        *(ulong *)*puVar5 = uVar4;
        *puVar5 = (long)puVar2 + uVar4;
      }
    }
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00553550);
  if (iVar1 != 0) {
    puVar3 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar3 = &PTR____concurrence_unlock_error_004ae8f8;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0034d978 to 0034d97b has its CatchHandler @ 0034d980 */
    __cxa_throw(puVar3,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  return puVar7;
}

