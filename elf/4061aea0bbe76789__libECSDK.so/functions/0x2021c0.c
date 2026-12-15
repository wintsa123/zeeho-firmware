// 功能：ECSDKImp：检查 License。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::checkLicense
// address: 0x2021c0
// body: available
// range: 0x2021c0-0x2026f3 inclusive
// range: 0x20272c-0x202777 inclusive
// range: 0x202790-0x202793 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2026f0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x202774 to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x202790 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::checkLicense(CarbitECSDK::ECCarAuthType const&,
   CarbitECSDK::ECCarAuthQueryType const&, CarbitECSDK::ECTransportType) */

int __thiscall
CarbitECSDK::ECSDKImp::checkLicense(ECSDKImp *this,int *param_1,int *param_2,undefined4 param_4)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  void *__dest;
  ulong __n;
  ulong uVar2;
  int local_21c;
  void *local_218;
  undefined4 *local_210;
  undefined4 *local_208;
  StatisticsTool aSStack_200 [40];
  void **local_1d8;
  void *local_1d0;
  void *apvStack_1c8 [3];
  undefined1 *local_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 *local_190;
  undefined1 auStack_180 [16];
  undefined1 *local_170;
  undefined1 auStack_160 [16];
  undefined1 *local_150;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [24];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  local_1d8 = apvStack_1c8;
  local_21c = 0;
  FUN_001f2c80((string *)&local_1d8,"checkLicense","");
                    /* try { // try from 00202228 to 0020222b has its CatchHandler @ 002027bc */
  StatisticsTool::StatisticsTool(aSStack_200,(string *)&local_1d8,&local_21c);
  if (local_1d8 != apvStack_1c8) {
    operator_delete(local_1d8);
  }
                    /* try { // try from 00202248 to 0020224b has its CatchHandler @ 00202794 */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_200);
                    /* try { // try from 00202268 to 0020226b has its CatchHandler @ 0020279c */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]startLicenseCheck begin|%s",local_1d8);
  if (local_1d8 != apvStack_1c8) {
    operator_delete(local_1d8);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00202790 to 00202793 has its CatchHandler @ 00202794 */
    std::__throw_system_error(iVar1);
  }
  if (this[0xb8] == (ECSDKImp)0x0) {
                    /* try { // try from 00202764 to 00202767 has its CatchHandler @ 00202818 */
    ecLog(1,4,"ERROR","[ECSDKImp]startLicenseCheck: please first initialize, then call this method")
    ;
    iVar1 = -1;
    local_21c = -1;
    goto LAB_002025e4;
  }
                    /* try { // try from 002022bc to 002022d3 has its CatchHandler @ 00202818 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  local_218 = (void *)0x0;
  local_210 = (undefined4 *)0x0;
  __dest = (void *)0x0;
  uVar2 = (long)apvStack_1c8[0] - (long)local_1d0;
  local_208 = (undefined4 *)0x0;
  __n = uVar2;
  if ((long)uVar2 >> 2 != 0) {
    if (0x3fffffffffffffff < (ulong)((long)uVar2 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00202774 to 00202777 has its CatchHandler @ 00202778 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00202308 to 0020230b has its CatchHandler @ 00202778 */
    __dest = operator_new(uVar2);
    __n = (long)apvStack_1c8[0] - (long)local_1d0;
  }
  local_208 = (undefined4 *)((long)__dest + uVar2);
  local_218 = __dest;
  if (apvStack_1c8[0] != local_1d0) {
    local_210 = __dest;
    __dest = memmove(__dest,local_1d0,__n);
  }
  local_210 = (undefined4 *)((long)__dest + __n);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != auStack_140) {
    operator_delete(local_150);
  }
  if (local_170 != auStack_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
                    /* try { // try from 00202464 to 002025cf has its CatchHandler @ 002026f4 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  if (local_210 == local_208) {
                    /* try { // try from 002026e8 to 002026eb has its CatchHandler @ 002027e4 */
    std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
              ((vector<int,std::allocator<int>> *)&local_218,local_210,(string *)&local_1d8);
  }
  else {
    if (local_210 != (undefined4 *)0x0) {
      *local_210 = local_1d8._0_4_;
    }
    local_210 = local_210 + 1;
  }
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != auStack_140) {
    operator_delete(local_150);
  }
  if (local_170 != auStack_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
  if (*param_1 == 1) {
                    /* try { // try from 002026d8 to 002026db has its CatchHandler @ 002026f4 */
    LicenseManager::startLicenseCheck
              (0,*(undefined8 *)(this + 0xa0),&local_218,param_1,*param_2,param_4);
LAB_002025b8:
    ecLog(1,2,&DAT_003e7610,"[ECSDKImp]startLicenseCheck end");
    iVar1 = local_21c;
  }
  else {
    if (*param_1 != 0) goto LAB_002025b8;
    __mutex = (pthread_mutex_t *)(this + 0x38);
    iVar1 = pthread_mutex_lock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002026f0 to 002026f3 has its CatchHandler @ 002026f4 */
      std::__throw_system_error(iVar1);
    }
    if (*(long *)(this + 0xb0) == 0) {
                    /* try { // try from 00202744 to 00202747 has its CatchHandler @ 002027f8 */
      ecLog(1,4,"ERROR","[ECSDKImp]startLicenseCheck: pxc not initialized yet");
    }
    else {
      if (*param_2 != 1) {
                    /* try { // try from 0020266c to 0020269f has its CatchHandler @ 002027f8 */
        LicenseManager::startLicenseCheck
                  (this + 0xb0,*(undefined8 *)(this + 0xa0),&local_218,param_1,*param_2,param_4);
        pthread_mutex_unlock(__mutex);
        goto LAB_002025b8;
      }
      ecLog(1,3,&DAT_003e7808,"[ECSDKImp]startLicenseCheck: pxc not support quick query auth");
    }
    iVar1 = -3;
    local_21c = -3;
    pthread_mutex_unlock(__mutex);
  }
  if (local_218 != (void *)0x0) {
    operator_delete(local_218);
  }
LAB_002025e4:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  StatisticsTool::~StatisticsTool(aSStack_200);
  return iVar1;
}

