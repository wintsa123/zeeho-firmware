// 功能：ECLoop：停止 Loop。
// rea decompile_all
// name: CarbitECSDK::ECLoop::stopLoop
// address: 0x306ca0
// body: available
// range: 0x306ca0-0x306ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x306ddc to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECLoop::stopLoop() */

undefined8 __thiscall CarbitECSDK::ECLoop::stopLoop(ECLoop *this)

{
  ECLoop *pEVar1;
  char cVar2;
  bool bVar3;
  thread *this_00;
  long *plVar4;
  long lVar5;
  
  pEVar1 = this + 0x10;
  ecLog(1,1,"DEBUG","%s stopLoop begin",*(undefined8 *)(this + 0x18));
  if (*(int *)pEVar1 < 4) {
    if (*(int *)pEVar1 == 0) {
      startLoop(this);
    }
    while (*(int *)pEVar1 < 2) {
      sched_yield();
    }
    lVar5 = *(long *)(this + 8);
    while (lVar5 == 0) {
      sched_yield();
      lVar5 = *(long *)(this + 8);
    }
    do {
      if (*(int *)pEVar1 != 2) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pEVar1,0x10);
      if (bVar3) {
        *(int *)pEVar1 = 3;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (*(code **)(*(long *)this + 0x28) != stopAction) {
      (**(code **)(*(long *)this + 0x28))(this);
    }
  }
  this_00 = *(thread **)(this + 8);
  if (this_00 != (thread *)0x0) {
    if (*(long *)this_00 != 0) {
      std::thread::join(this_00);
    }
    ecLog(1,2,&DAT_003e7610,"%s loop gc",*(undefined8 *)(this + 0x18));
    plVar4 = *(long **)(this + 8);
    if (plVar4 != (long *)0x0) {
      if (*plVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(plVar4);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  ecLog(1,1,"DEBUG","%s stopLoop end",*(undefined8 *)(this + 0x18));
  return 0;
}

