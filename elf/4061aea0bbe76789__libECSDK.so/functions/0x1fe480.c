// 功能：ECSDKImp：关闭 Transport。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::closeTransport
// address: 0x1fe480
// body: available
// range: 0x1fe480-0x1fe62f inclusive
// range: 0x1fe64c-0x1fe64f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fe62c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fe64c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::closeTransport() */

void __thiscall CarbitECSDK::ECSDKImp::closeTransport(ECSDKImp *this)

{
  int iVar1;
  PXC *this_00;
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  StatisticsTool aSStack_28 [40];
  
  local_48[0] = auStack_38;
  FUN_001f2c80((string *)local_48,"closeTransport","");
                    /* try { // try from 001fe4d0 to 001fe4d3 has its CatchHandler @ 001fe6a0 */
  StatisticsTool::StatisticsTool(aSStack_28,(string *)local_48);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fe4f0 to 001fe4f3 has its CatchHandler @ 001fe650 */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_28);
                    /* try { // try from 001fe510 to 001fe513 has its CatchHandler @ 001fe67c */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]closeTransport begin|%s",local_48[0]);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fe538 to 001fe54b has its CatchHandler @ 001fe650 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::uninitTransport(Singleton<CarbitECSDK::ECContext>::sInstance);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001fe64c to 001fe64f has its CatchHandler @ 001fe650 */
    std::__throw_system_error(iVar1);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x68));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001fe62c to 001fe62f has its CatchHandler @ 001fe630 */
    std::__throw_system_error(iVar1);
  }
                    /* try { // try from 001fe57c to 001fe5ef has its CatchHandler @ 001fe658 */
  LicenseManager::stopPXCCheck();
  if (*(Mirror **)(this + 0xa8) != (Mirror *)0x0) {
    Mirror::closeMirror(*(Mirror **)(this + 0xa8));
    *(undefined8 *)(this + 0xa8) = 0;
  }
  if (*(long *)(this + 0xb0) != 0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::setPXC(Singleton<CarbitECSDK::ECContext>::sInstance,(void *)0x0);
    this_00 = *(PXC **)(this + 0xb0);
    if (this_00 != (PXC *)0x0) {
      PXC::~PXC(this_00);
      operator_delete(this_00);
    }
    *(undefined8 *)(this + 0xb0) = 0;
  }
  *(undefined4 *)(this + 0x98) = 0xe;
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]closeTransport end");
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x68));
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
  StatisticsTool::~StatisticsTool(aSStack_28);
  return;
}

