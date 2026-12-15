// 功能：ECSDKImp：设置 LogInfo。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::setLogInfo
// address: 0x1fd030
// body: available
// range: 0x1fd030-0x1fd2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fd2dc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::setLogInfo(CarbitECSDK::ECLogLevel, CarbitECSDK::ECLogOutputType, char
   const*, int) */

void __thiscall
CarbitECSDK::ECSDKImp::setLogInfo
          (ECSDKImp *this,uint param_2,int param_3,char *param_4,ulong param_5)

{
  string *psVar1;
  ulong uVar2;
  int iVar3;
  size_t sVar4;
  undefined1 *local_68;
  ulong local_60;
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  StatisticsTool aSStack_28 [40];
  
  local_48[0] = auStack_38;
  param_5 = param_5 & 0xffffffff;
  FUN_001f2c80((string *)local_48,"setLogInfo","");
                    /* try { // try from 001fd090 to 001fd093 has its CatchHandler @ 001fd2f4 */
  StatisticsTool::StatisticsTool(aSStack_28,(string *)local_48);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fd0b0 to 001fd0b3 has its CatchHandler @ 001fd2e0 */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_28);
                    /* try { // try from 001fd0d0 to 001fd0d3 has its CatchHandler @ 001fd348 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]setLogInfo begin|%s",local_48[0]);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fd108 to 001fd10b has its CatchHandler @ 001fd2e0 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]setLogInfo,level=%d,type=%d,modeule=%d",param_2,param_3,param_5
       );
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001fd2dc to 001fd2df has its CatchHandler @ 001fd2e0 */
    std::__throw_system_error(iVar3);
  }
                    /* try { // try from 001fd12c to 001fd21b has its CatchHandler @ 001fd368 */
  setLogModule(param_5);
  setLogLevelFloor(param_2);
  setLogOutputType(param_3);
  if ((0x65 < param_3 || param_3 == 1) && param_4 != (char *)0x0) {
    setLogDirctory(param_4);
  }
  if (1 < param_2) goto LAB_001fd158;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar1 = Singleton<CarbitECSDK::ECContext>::sInstance;
  local_48[0] = auStack_38;
  FUN_001f2c80((string *)local_48,"");
                    /* try { // try from 001fd22c to 001fd22f has its CatchHandler @ 001fd370 */
  ECContext::getWorkspace(psVar1);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
  uVar2 = local_60;
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    if (local_60 == 0) {
      std::__cxx11::string::_M_replace((string *)&local_68,0,0,"/tmp",4);
      goto LAB_001fd2b0;
    }
LAB_001fd258:
                    /* try { // try from 001fd274 to 001fd2d7 has its CatchHandler @ 001fd318 */
    ecLog(1,1,"DEBUG","[ECSDKImp]setLogInfo initBreakpad, Breakpad\'s workspace=%s",local_68);
  }
  else {
    sVar4 = strlen(param_4);
    std::__cxx11::string::_M_replace((string *)&local_68,0,uVar2,param_4,sVar4);
LAB_001fd2b0:
    if (local_60 != 0) goto LAB_001fd258;
  }
  if (local_68 != auStack_58) {
    operator_delete(local_68);
  }
LAB_001fd158:
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::WifiManager>::sOnceFlag,
             Singleton<CarbitECSDK::WifiManager>::createInstance);
  WifiManager::setmDNSLogStatus
            (Singleton<CarbitECSDK::WifiManager>::sInstance,(uint)(param_5 >> 5) & 1);
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]setLogInfo end");
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  StatisticsTool::~StatisticsTool(aSStack_28);
  return;
}

