// 功能：CtrlService：发送 TouchEvent。
// rea decompile_all
// name: CarbitECSDK::CtrlService::sendTouchEvent
// address: 0x207e90
// body: available
// range: 0x207e90-0x207fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x207fec to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::CtrlService::sendTouchEvent(CarbitECSDK::ECTouchEventData,
   CarbitECSDK::ECTouchEventType) */

undefined8 __thiscall
CarbitECSDK::CtrlService::sendTouchEvent(CtrlService *this,undefined2 *param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined8 uVar2;
  undefined8 local_20;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined8 local_e;
  
  __mutex = (pthread_mutex_t *)(this + 0x88);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_16 = *param_2;
  local_14 = param_2[1];
  local_12 = param_2[2];
  local_20 = 0x120020;
                    /* try { // try from 00207ef8 to 00207fd7 has its CatchHandler @ 00207ff0 */
  local_e = Util::getTimestamp();
  if (param_3 == 1) {
    local_18 = 2;
  }
  else if (param_3 == 0) {
    local_18 = 1;
  }
  else {
    if (param_3 != 2) {
      ecLog(1,4,"ERROR","[CtrlService]sendTouchEvent: unsupported type=%d",param_3);
      uVar2 = 0xfffffffe;
      goto LAB_00207f68;
    }
    local_18 = 3;
  }
  iVar1 = (**(code **)(**(long **)(this + 0x30) + 0x38))(*(long **)(this + 0x30),&local_20,0x1a,1);
  uVar2 = 0;
  if (iVar1 != 0x1a) {
    ecLog(1,4,"ERROR","[CtrlService]sendTouchEvent: failed to send screen event");
    uVar2 = 0xfffffffd;
  }
LAB_00207f68:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar2;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}

