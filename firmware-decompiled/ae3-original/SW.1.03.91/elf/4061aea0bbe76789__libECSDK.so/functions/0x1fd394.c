// 功能：功能未能确认；可见对 CarbitECSDK::StatisticsTool::StatisticsTool、CarbitECSDK::StatisticsTool::getInfo_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_001fd394
// address: 0x1fd394
// body: available
// range: 0x1fd394-0x1fd397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fd394(long param_1)

{
  ECContext *this;
  int iVar1;
  int iStack_4c;
  undefined1 *apuStack_48 [2];
  undefined1 auStack_38 [16];
  StatisticsTool aSStack_28 [40];
  
  apuStack_48[0] = auStack_38;
  iStack_4c = 0;
  FUN_001f2c80((string *)apuStack_48,"openWiFiService","");
  CarbitECSDK::StatisticsTool::StatisticsTool(aSStack_28,(string *)apuStack_48,&iStack_4c);
  if (apuStack_48[0] != auStack_38) {
    operator_delete(apuStack_48[0]);
  }
  CarbitECSDK::StatisticsTool::getInfo_abi_cxx11_(aSStack_28);
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]openWiFiService begin|%s",apuStack_48[0]);
  if (apuStack_48[0] != auStack_38) {
    operator_delete(apuStack_48[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  this = CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance;
  apuStack_48[0] = auStack_38;
  FUN_001f2c80((string *)apuStack_48,&DAT_003eb0d8,&DAT_003eb0e1);
  CarbitECSDK::ECContext::setPhoneIp(this,(string *)apuStack_48,false);
  if (apuStack_48[0] != auStack_38) {
    operator_delete(apuStack_48[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::WifiManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::WifiManager>::createInstance);
  iVar1 = CarbitECSDK::WifiManager::openWifiService
                    (CarbitECSDK::Singleton<CarbitECSDK::WifiManager>::sInstance);
  if (iVar1 == 0) {
    ecLog(1,2,&DAT_003e7610,"[ECSDKImp]openWiFiService end");
  }
  else {
    ecLog(1,4,"ERROR","[ECSDKImp]openWiFiService: publishWiFiService failed");
    iStack_4c = -3;
  }
  iVar1 = iStack_4c;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  CarbitECSDK::StatisticsTool::~StatisticsTool(aSStack_28);
  return iVar1;
}

