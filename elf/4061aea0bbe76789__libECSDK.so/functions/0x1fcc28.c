// 功能：功能未能确认；可见对 StatisticsTool::StatisticsTool、StatisticsTool::getInfo_abi_cxx11_ 的调用。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::release
// address: 0x1fcc28
// body: available
// range: 0x1fcc28-0x1fcf7f inclusive
// range: 0x1fcf94-0x1fcf97 inclusive
// range: 0x1fcfa8-0x1fcfab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fcf7c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fcf94 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fcfa8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001fcf54) */
/* WARNING: Removing unreachable block (ram,0x001fcf5c) */
/* WARNING: Removing unreachable block (ram,0x001fcf64) */
/* WARNING: Removing unreachable block (ram,0x001fcf6c) */
/* CarbitECSDK::ECSDKImp::release() */

void __thiscall CarbitECSDK::ECSDKImp::release(ECSDKImp *this)

{
  int iVar1;
  StatisticsManager *this_00;
  PXC *this_01;
  pthread_mutex_t *local_58;
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  StatisticsTool aSStack_28 [40];
  
  local_48[0] = auStack_38;
  FUN_001f2c80((string *)local_48,"release","");
                    /* try { // try from 001fcc78 to 001fcc7b has its CatchHandler @ 001fcfcc */
  StatisticsTool::StatisticsTool(aSStack_28,(string *)local_48);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fcc98 to 001fcc9b has its CatchHandler @ 001fcf80 */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_28);
                    /* try { // try from 001fccb8 to 001fccbb has its CatchHandler @ 001fcfec */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]release begin|%s",local_48[0]);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fcce8 to 001fcceb has its CatchHandler @ 001fcf80 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]release: mMirror=%p, mPXC=%p",*(undefined8 *)(this + 0xa8),
        *(undefined8 *)(this + 0xb0));
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001fcf7c to 001fcf7f has its CatchHandler @ 001fcf80 */
    std::__throw_system_error(iVar1);
  }
  if (this[0xb8] == (ECSDKImp)0x0) {
    ecLog(1,3,&DAT_003e7808,"[ECSDKImp]release: please first initialize");
  }
  else {
                    /* try { // try from 001fcd20 to 001fcd5f has its CatchHandler @ 001fd024 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::init(Singleton<CarbitECSDK::ECContext>::sInstance);
    LicenseManager::release(-1);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
               Singleton<CarbitECSDK::OTAManager>::createInstance);
    OTAManager::stopOTAUpdate(Singleton<CarbitECSDK::OTAManager>::sInstance);
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x68));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(Mirror **)(this + 0xa8) != (Mirror *)0x0) {
                    /* try { // try from 001fcd84 to 001fcd87 has its CatchHandler @ 001fd00c */
      Mirror::closeMirror(*(Mirror **)(this + 0xa8));
      *(undefined8 *)(this + 0xa8) = 0;
    }
    local_58 = (pthread_mutex_t *)(this + 0x38);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x68));
    iVar1 = pthread_mutex_lock(local_58);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001fcf94 to 001fcfab has its CatchHandler @ 001fcf98 */
      std::__throw_system_error(iVar1);
    }
    if (*(long *)(this + 0xb0) != 0) {
                    /* try { // try from 001fcdc0 to 001fcddf has its CatchHandler @ 001fcfac */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setPXC(Singleton<CarbitECSDK::ECContext>::sInstance,(void *)0x0);
      PXC::stop(*(PXC **)(this + 0xb0));
      this_01 = *(PXC **)(this + 0xb0);
      if (this_01 != (PXC *)0x0) {
        PXC::~PXC(this_01);
        operator_delete(this_01);
      }
      *(undefined8 *)(this + 0xb0) = 0;
    }
    local_58 = (pthread_mutex_t *)(this + 0x38);
    pthread_mutex_unlock(local_58);
                    /* try { // try from 001fce1c to 001fcf1f has its CatchHandler @ 001fd024 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    DeviceManager::stop(Singleton<CarbitECSDK::DeviceManager>::sInstance);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::stop(Singleton<CarbitECSDK::EventManager>::sInstance);
    (**(code **)(*(long *)(this + 0xc0) + 8))(*(long *)(this + 0xc0));
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::NetLinkManager>::sOnceFlag,
               Singleton<CarbitECSDK::NetLinkManager>::createInstance);
    NetLinkManager::closeNetLinkService();
    (**(code **)(*(long *)this + 0x30))(this);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
               Singleton<CarbitECSDK::OTAManager>::createInstance);
    OTAManager::setOTAListener(Singleton<CarbitECSDK::OTAManager>::sInstance,(void *)0x0);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECCustomManager>::sOnceFlag,
               Singleton<CarbitECSDK::ECCustomManager>::createInstance);
    ECCustomManager::stopWork(Singleton<CarbitECSDK::ECCustomManager>::sInstance);
    *(undefined8 *)(this + 0xa0) = 0;
    this_00 = (StatisticsManager *)StatisticsManager::getInstance();
    StatisticsManager::init(this_00);
    this[0xb8] = (ECSDKImp)0x0;
    ecLog(1,2,&DAT_003e7610,"[ECSDKImp]release end");
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  StatisticsTool::~StatisticsTool(aSStack_28);
  return;
}

