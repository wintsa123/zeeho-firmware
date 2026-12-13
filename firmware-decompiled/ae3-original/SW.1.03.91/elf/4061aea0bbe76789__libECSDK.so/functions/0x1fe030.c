// 功能：功能未能确认；可见对 StatisticsTool::StatisticsTool、StatisticsTool::getInfo_abi_cxx11_ 的调用。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::unbindTransportDevice
// address: 0x1fe030
// body: available
// range: 0x1fe030-0x1fe17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fe178 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::unbindTransportDevice(CarbitECSDK::ECTransportType) */

void __thiscall CarbitECSDK::ECSDKImp::unbindTransportDevice(ECSDKImp *this,undefined4 param_2)

{
  int iVar1;
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  StatisticsTool aSStack_28 [40];
  
  local_48[0] = auStack_38;
  FUN_001f2c80((string *)local_48,"unbindTransportDevice","");
                    /* try { // try from 001fe07c to 001fe07f has its CatchHandler @ 001fe1b0 */
  StatisticsTool::StatisticsTool(aSStack_28,(string *)local_48);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fe09c to 001fe09f has its CatchHandler @ 001fe17c */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_28);
                    /* try { // try from 001fe0bc to 001fe0bf has its CatchHandler @ 001fe190 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]unbindTransportDevice begin|%s",local_48[0]);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fe0ec to 001fe0ef has its CatchHandler @ 001fe17c */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]unbindTransportDevice: type=%d",param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001fe178 to 001fe17b has its CatchHandler @ 001fe17c */
    std::__throw_system_error(iVar1);
  }
                    /* try { // try from 001fe11c to 001fe14b has its CatchHandler @ 001fe1d0 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  DeviceManager::unbindDevice(Singleton<CarbitECSDK::DeviceManager>::sInstance,param_2);
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]unbindTransportDevice end");
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  StatisticsTool::~StatisticsTool(aSStack_28);
  return;
}

