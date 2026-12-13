// 功能：ECSDKImp：打开 MirrorConnection。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::openMirrorConnection
// address: 0x1fe6c8
// body: available
// range: 0x1fe6c8-0x1fead3 inclusive
// range: 0x1feaf8-0x1feafb inclusive
// range: 0x1feb04-0x1feb07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fead0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1feaf8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1feb04 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001fe884) */
/* WARNING: Removing unreachable block (ram,0x001fea5c) */
/* WARNING: Removing unreachable block (ram,0x001fea60) */
/* WARNING: Removing unreachable block (ram,0x001fea68) */
/* WARNING: Removing unreachable block (ram,0x001feacc) */
/* WARNING: Removing unreachable block (ram,0x001fea78) */
/* CarbitECSDK::ECSDKImp::openMirrorConnection(CarbitECSDK::ECMirrorConfig const&, unsigned int&,
   unsigned int&) */

int __thiscall
CarbitECSDK::ECSDKImp::openMirrorConnection
          (ECSDKImp *this,ECMirrorConfig *param_1,uint *param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  string *psVar4;
  long lVar5;
  pthread_mutex_t *__mutex;
  undefined8 in_stack_fffffffffffffec0;
  undefined8 in_stack_fffffffffffffec8;
  undefined4 uVar6;
  int local_9c;
  undefined8 local_98;
  undefined1 *local_90 [2];
  undefined1 auStack_80 [16];
  StatisticsTool aSStack_70 [40];
  undefined4 *local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar6 = (undefined4)((ulong)in_stack_fffffffffffffec8 >> 0x20);
  uVar3 = (undefined4)((ulong)in_stack_fffffffffffffec0 >> 0x20);
  local_48 = &local_38;
  local_9c = 0;
  FUN_001f2c80((string *)&local_48,"openMirrorConnection","");
                    /* try { // try from 001fe72c to 001fe72f has its CatchHandler @ 001feb6c */
  StatisticsTool::StatisticsTool(aSStack_70,(string *)&local_48,&local_9c);
  if (local_48 != &local_38) {
    operator_delete(local_48);
  }
                    /* try { // try from 001fe74c to 001fe74f has its CatchHandler @ 001feafc */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_70);
                    /* try { // try from 001fe76c to 001fe76f has its CatchHandler @ 001feb4c */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]openMirrorConnection begin|%s",local_48);
  if (local_48 != &local_38) {
    operator_delete(local_48);
  }
                    /* try { // try from 001fe7b8 to 001fe7bb has its CatchHandler @ 001feafc */
  ecLog(1,2,&DAT_003e7610,
        "[ECSDKImp]openMirrorConnection: config={width=%d, height=%d, quality=%d,touchMode=%d, screenDirection=%d, viewInit=%d, viewCount=%d}"
        ,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
        *(undefined4 *)(param_1 + 0x10),CONCAT44(uVar3,*(undefined4 *)(param_1 + 0x18)),
        CONCAT44(uVar6,(uint)*(ushort *)(param_1 + 0x20)),(int)*(short *)(param_1 + 0x22));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001feaf8 to 001feafb has its CatchHandler @ 001feafc */
    std::__throw_system_error(iVar2);
  }
  if (*(int *)(this + 0x98) == 8) {
                    /* try { // try from 001fe8a0 to 001fe8b3 has its CatchHandler @ 001fead4 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar1 = ECContext::isLightningBindApp(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar1 != '\0') goto LAB_001fe7e8;
  }
  else {
LAB_001fe7e8:
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001fead0 to 001fead3 has its CatchHandler @ 001fead4 */
      std::__throw_system_error(iVar2);
    }
    if (*(long *)(this + 0xb0) == 0) {
      __mutex = (pthread_mutex_t *)(this + 0x38);
                    /* try { // try from 001feab8 to 001feabb has its CatchHandler @ 001feb08 */
      ecLog(1,4,"ERROR","[ECSDKImp]openMirrorConnection: pxc is not created");
      iVar2 = -1;
      local_9c = -1;
      goto LAB_001fe848;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x68));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001feb04 to 001feb07 has its CatchHandler @ 001fead4 */
    std::__throw_system_error(iVar2);
  }
  __mutex = (pthread_mutex_t *)(this + 0x68);
  if (*(long *)(this + 0xa8) == 0) {
    local_90[0] = auStack_80;
    local_98 = 0;
                    /* try { // try from 001fe8f0 to 001fe8f3 has its CatchHandler @ 001feb8c */
    FUN_001f2c80((string *)local_90,&DAT_003eb0d8,&DAT_003eb0e1);
    iVar2 = *(int *)(this + 0x98);
    if (iVar2 - 6U < 2 || iVar2 == 2) {
                    /* try { // try from 001fe91c to 001fea97 has its CatchHandler @ 001feb20 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      psVar4 = (string *)
               ECContext::getWifiPhoneIp_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
      std::__cxx11::string::_M_assign((string *)local_90,psVar4);
      iVar2 = *(int *)(this + 0x98);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    uVar3 = ECContext::getToken(Singleton<CarbitECSDK::ECContext>::sInstance);
    iVar2 = Mirror::openMirror(&local_98,iVar2,(string *)local_90,uVar3,param_1,param_2,param_3,
                               *(undefined8 *)(this + 0xa0),*(undefined8 *)(this + 0xb0),0);
    local_9c = iVar2;
    if (iVar2 == 0) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      lVar5 = ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
      uStack_40 = *(undefined8 *)(lVar5 + 8);
      local_28 = *(undefined8 *)(lVar5 + 0x20);
      uStack_20 = *(undefined8 *)(lVar5 + 0x28);
      local_18 = *(undefined8 *)(lVar5 + 0x30);
      uStack_10 = *(undefined8 *)(lVar5 + 0x38);
      local_48 = *(undefined4 **)(param_1 + 4);
      local_8 = *(undefined8 *)(lVar5 + 0x40);
      _local_38 = CONCAT44(*param_2,(int)*(undefined8 *)(lVar5 + 0x10));
      _uStack_30 = CONCAT44((int)((ulong)*(undefined8 *)(lVar5 + 0x18) >> 0x20),*param_3);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance,(ECPhoneInfo *)&local_48)
      ;
      *(undefined8 *)(this + 0xa8) = local_98;
      ecLog(1,2,&DAT_003e7610,"[ECSDKImp]openMirrorConnection end");
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]openMirrorConnection: failed to open mirror");
      iVar2 = local_9c;
    }
    if (local_90[0] != auStack_80) {
      operator_delete(local_90[0]);
    }
  }
  else {
                    /* try { // try from 001fe834 to 001fe837 has its CatchHandler @ 001feb8c */
    ecLog(1,4,"ERROR","[ECSDKImp]openMirrorConnection: mirror connection already opened");
    iVar2 = -1;
    local_9c = -1;
  }
LAB_001fe848:
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  StatisticsTool::~StatisticsTool(aSStack_70);
  return iVar2;
}

