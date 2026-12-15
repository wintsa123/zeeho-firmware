// 功能：CtrlService：发送 SystemKeyEvent。
// rea decompile_all
// name: CarbitECSDK::CtrlService::sendSystemKeyEvent
// address: 0x207c68
// body: available
// range: 0x207c68-0x207e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x207e70 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::CtrlService::sendSystemKeyEvent(CarbitECSDK::ECSystemKeyCode) */

undefined8 __thiscall
CarbitECSDK::CtrlService::sendSystemKeyEvent(CtrlService *this,undefined4 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined8 uVar2;
  undefined8 local_20;
  undefined2 local_18;
  undefined2 local_10;
  
  __mutex = (pthread_mutex_t *)(this + 0x88);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_20 = 0x120020;
  local_18 = 4;
  switch(param_2) {
  case 0:
    local_10 = 0x412;
    break;
  case 1:
    local_10 = 0x413;
    break;
  case 2:
    local_10 = 0x414;
    break;
  case 3:
    local_10 = 0x415;
    break;
  case 4:
    local_10 = 0x416;
    break;
  case 5:
    local_10 = 0x417;
    break;
  case 6:
    local_10 = 0x418;
    break;
  case 7:
    local_10 = 0x419;
    break;
  case 8:
    local_10 = 0x420;
    break;
  case 9:
    local_10 = 0x421;
    break;
  case 10:
    local_10 = 0x422;
    break;
  case 0xb:
    local_10 = 0x423;
    break;
  case 0xc:
    local_10 = 0x424;
    break;
  case 0xd:
    local_10 = 0x425;
    break;
  case 0xe:
    local_10 = 0x426;
    break;
  case 0xf:
    local_10 = 0x427;
    break;
  case 0x10:
    local_10 = 0x428;
    break;
  case 0x11:
    local_10 = 0x429;
    break;
  default:
                    /* try { // try from 00207ce0 to 00207d6f has its CatchHandler @ 00207e74 */
    ecLog(1,4,"ERROR","[CtrlService]sendSystemKeyEvent: unsupported key=%d",param_2);
    uVar2 = 0xfffffffe;
    goto LAB_00207d7c;
  }
  iVar1 = (**(code **)(**(long **)(this + 0x30) + 0x38))(*(long **)(this + 0x30),&local_20,0x1a,1);
  uVar2 = 0;
  if (iVar1 != 0x1a) {
    ecLog(1,4,"ERROR","[CtrlService]sendSystemKeyEvent: failed to send ReqScreenEvent");
    uVar2 = 0xfffffffd;
  }
LAB_00207d7c:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar2;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}

