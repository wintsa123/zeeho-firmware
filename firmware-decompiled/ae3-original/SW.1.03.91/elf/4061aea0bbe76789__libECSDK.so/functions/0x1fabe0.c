// 功能：ECSDKImp：发送 TouchEvent。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::sendTouchEvent
// address: 0x1fabe0
// body: available
// range: 0x1fabe0-0x1fadc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fadc0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::sendTouchEvent(CarbitECSDK::ECTouchEventData const&,
   CarbitECSDK::ECTouchEventType) */

int __thiscall
CarbitECSDK::ECSDKImp::sendTouchEvent(ECSDKImp *this,undefined8 *param_1,uint param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined6 uStack_68;
  undefined2 local_62;
  undefined6 uStack_60;
  int local_4c;
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  StatisticsTool aSStack_28 [40];
  
  local_48[0] = auStack_38;
  local_4c = 0;
  FUN_001f2c80((string *)local_48,"sendTouchEvent","");
                    /* try { // try from 001fac3c to 001fac3f has its CatchHandler @ 001fae10 */
  StatisticsTool::StatisticsTool(aSStack_28,(string *)local_48,&local_4c);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fac5c to 001fac5f has its CatchHandler @ 001fadc4 */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_28);
                    /* try { // try from 001fac7c to 001fac7f has its CatchHandler @ 001fadf0 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]sendTouchEvent begin|%s",local_48[0]);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
  if (param_3 < 2) {
                    /* try { // try from 001fad90 to 001fad93 has its CatchHandler @ 001fadc4 */
    ecLog(1,1,"DEBUG","[ECSDKImp]sendTouchEvent: touch={pointX=%d, pointY=%d, slot=%d}, type=%d",
          *(undefined2 *)param_1,*(undefined2 *)((long)param_1 + 2),
          *(undefined2 *)((long)param_1 + 4),param_3);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x68));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001fadc0 to 001fadc3 has its CatchHandler @ 001fadc4 */
    std::__throw_system_error(iVar1);
  }
  plVar2 = *(long **)(this + 0xa8);
  if (plVar2 == (long *)0x0) {
                    /* try { // try from 001fadb0 to 001fadb3 has its CatchHandler @ 001fadd8 */
    ecLog(1,4,"ERROR","[ECSDKImp]sendTouchEvent: mirror not initialized yet");
    local_4c = -1;
  }
  else {
    local_70 = param_1[2];
    local_80 = *param_1;
    uStack_78 = param_1[1];
    uStack_68 = (undefined6)param_1[3];
    local_62 = (undefined2)*(undefined8 *)((long)param_1 + 0x1e);
    uStack_60 = (undefined6)((ulong)*(undefined8 *)((long)param_1 + 0x1e) >> 0x10);
                    /* try { // try from 001face8 to 001fad63 has its CatchHandler @ 001fadd8 */
    local_4c = (**(code **)(*plVar2 + 0x40))(plVar2,&local_80,param_3);
    if (local_4c == 0) {
      ecLog(1,2,&DAT_003e7610,"[ECSDKImp]sendTouchEvent end");
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]sendTouchEvent: sendTouchEvent failed, ret=%d",local_4c);
    }
  }
  iVar1 = local_4c;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x68));
  StatisticsTool::~StatisticsTool(aSStack_28);
  return iVar1;
}

