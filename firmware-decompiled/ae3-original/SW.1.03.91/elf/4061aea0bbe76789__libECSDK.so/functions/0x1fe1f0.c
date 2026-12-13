// 功能：ECSDKImp：设置 WirelessDirectConnectPhoneIp。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::setWirelessDirectConnectPhoneIp
// address: 0x1fe1f0
// body: available
// range: 0x1fe1f0-0x1fe3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fe3e8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::setWirelessDirectConnectPhoneIp(char const*) */

int __thiscall CarbitECSDK::ECSDKImp::setWirelessDirectConnectPhoneIp(ECSDKImp *this,char *param_1)

{
  ECContext *pEVar1;
  int iVar2;
  size_t sVar3;
  int local_4c;
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  StatisticsTool aSStack_28 [40];
  
  local_48[0] = auStack_38;
  local_4c = 0;
  FUN_001f2c80((string *)local_48,"setWirelessDirectConnectPhoneIp","");
                    /* try { // try from 001fe248 to 001fe24b has its CatchHandler @ 001fe418 */
  StatisticsTool::StatisticsTool(aSStack_28,(string *)local_48,&local_4c);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fe268 to 001fe26b has its CatchHandler @ 001fe3ec */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_28);
                    /* try { // try from 001fe288 to 001fe28b has its CatchHandler @ 001fe460 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]setWirelessDirectConnectPhoneIp begin|%s",local_48[0]);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fe2b8 to 001fe2bb has its CatchHandler @ 001fe3ec */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]setWirelessDirectConnectPhoneIp: ip=%s",param_1);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001fe3e8 to 001fe3eb has its CatchHandler @ 001fe3ec */
    std::__throw_system_error(iVar2);
  }
  if (param_1 == (char *)0x0) {
    local_4c = -2;
    ecLog(1,4,"ERROR","[ECSDKImp]setWirelessDirectConnectPhoneIp: ip is null");
  }
  else {
                    /* try { // try from 001fe2ec to 001fe31b has its CatchHandler @ 001fe400 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    pEVar1 = Singleton<CarbitECSDK::ECContext>::sInstance;
    local_48[0] = auStack_38;
    sVar3 = strlen(param_1);
    FUN_001f2c80((string *)local_48,param_1,param_1 + sVar3);
                    /* try { // try from 001fe328 to 001fe32b has its CatchHandler @ 001fe43c */
    local_4c = ECContext::setPhoneIp(pEVar1,(string *)local_48,2);
    if (local_48[0] != auStack_38) {
      operator_delete(local_48[0]);
    }
    if (local_4c == 0) {
                    /* try { // try from 001fe364 to 001fe3e3 has its CatchHandler @ 001fe400 */
      ecLog(1,2,&DAT_003e7610,"[ECSDKImp]setWirelessDirectConnectPhoneIp end");
    }
    else {
      ecLog(1,4,"ERROR",
            "[ECSDKImp]setWirelessDirectConnectPhoneIp: ECContext::setPhoneIp failed, ret=%d");
    }
  }
  iVar2 = local_4c;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  StatisticsTool::~StatisticsTool(aSStack_28);
  return iVar2;
}

