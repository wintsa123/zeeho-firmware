// 功能：功能未能确认；可见对 CarbitECSDK::StatisticsTool::StatisticsTool、CarbitECSDK::StatisticsTool::getInfo_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_001fd02c
// address: 0x1fd02c
// body: available
// range: 0x1fd02c-0x1fd02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fd02c(long param_1,uint param_2,int param_3,char *param_4,ulong param_5)

{
  string *psVar1;
  ulong uVar2;
  int iVar3;
  size_t sVar4;
  undefined1 *puStack_68;
  ulong uStack_60;
  undefined1 auStack_58 [16];
  undefined1 *apuStack_48 [2];
  undefined1 auStack_38 [16];
  StatisticsTool aSStack_28 [40];
  
  apuStack_48[0] = auStack_38;
  param_5 = param_5 & 0xffffffff;
  FUN_001f2c80((string *)apuStack_48,"setLogInfo","");
  CarbitECSDK::StatisticsTool::StatisticsTool(aSStack_28,(string *)apuStack_48);
  if (apuStack_48[0] != auStack_38) {
    operator_delete(apuStack_48[0]);
  }
  CarbitECSDK::StatisticsTool::getInfo_abi_cxx11_(aSStack_28);
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]setLogInfo begin|%s",apuStack_48[0]);
  if (apuStack_48[0] != auStack_38) {
    operator_delete(apuStack_48[0]);
  }
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]setLogInfo,level=%d,type=%d,modeule=%d",param_2,param_3,param_5
       );
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  setLogModule(param_5);
  setLogLevelFloor(param_2);
  setLogOutputType(param_3);
  if ((0x65 < param_3 || param_3 == 1) && param_4 != (char *)0x0) {
    setLogDirctory(param_4);
  }
  if (1 < param_2) goto LAB_001fd158;
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar1 = CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance;
  apuStack_48[0] = auStack_38;
  FUN_001f2c80((string *)apuStack_48,"");
  CarbitECSDK::ECContext::getWorkspace(psVar1);
  if (apuStack_48[0] != auStack_38) {
    operator_delete(apuStack_48[0]);
  }
  uVar2 = uStack_60;
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    if (uStack_60 == 0) {
      std::__cxx11::string::_M_replace((string *)&puStack_68,0,0,"/tmp",4);
      goto LAB_001fd2b0;
    }
LAB_001fd258:
    ecLog(1,1,"DEBUG","[ECSDKImp]setLogInfo initBreakpad, Breakpad\'s workspace=%s",puStack_68);
  }
  else {
    sVar4 = strlen(param_4);
    std::__cxx11::string::_M_replace((string *)&puStack_68,0,uVar2,param_4,sVar4);
LAB_001fd2b0:
    if (uStack_60 != 0) goto LAB_001fd258;
  }
  if (puStack_68 != auStack_58) {
    operator_delete(puStack_68);
  }
LAB_001fd158:
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::WifiManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::WifiManager>::createInstance);
  CarbitECSDK::WifiManager::setmDNSLogStatus
            (CarbitECSDK::Singleton<CarbitECSDK::WifiManager>::sInstance,(uint)(param_5 >> 5) & 1);
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]setLogInfo end");
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  CarbitECSDK::StatisticsTool::~StatisticsTool(aSStack_28);
  return;
}

