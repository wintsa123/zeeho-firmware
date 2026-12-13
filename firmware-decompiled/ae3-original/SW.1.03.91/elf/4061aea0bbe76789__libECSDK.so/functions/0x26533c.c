// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::OTAManager::encryptPwdByPubkey 的调用。
// rea decompile_all
// name: FUN_0026533c
// address: 0x26533c
// body: available
// range: 0x26533c-0x26533f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026533c(OTAManager *param_1)

{
  int iVar1;
  char *apcStack_60 [2];
  char acStack_50 [16];
  undefined1 *apuStack_40 [2];
  undefined1 auStack_30 [16];
  char *pcStack_20;
  undefined8 uStack_18;
  char acStack_10 [16];
  
  ecLog(1,1,"DEBUG","[OTAManager]openFtpService");
  apcStack_60[0] = acStack_50;
  FUN_0025f3f8(apcStack_60,"carbit_ota_user","");
  apuStack_40[0] = auStack_30;
  FUN_0025f3f8((string *)apuStack_40,"carbit_ota_pwd","");
  pcStack_20 = acStack_10;
  uStack_18 = 0;
  acStack_10[0] = '\0';
  param_1[0x12a] = (OTAManager)0x0;
  param_1[0x129] = (OTAManager)0x1;
  iVar1 = CarbitECSDK::OTAManager::encryptPwdByPubkey
                    (param_1,(string *)apuStack_40,(string *)&pcStack_20,false);
  if ((iVar1 == 0) ||
     (iVar1 = CarbitECSDK::OTAManager::encryptPwdByPubkey
                        (param_1,(string *)apuStack_40,(string *)&pcStack_20,true), iVar1 == 0)) {
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::createInstance);
    iVar1 = CarbitECSDK::ECSDKImp::sendOTAFtpServiceRequest
                      (CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::sInstance,apcStack_60[0],
                       pcStack_20,0x2b11,0x2b12);
    if (iVar1 != 0) {
      ecLog(1,1,"DEBUG","[OTAManager]openFtpService: failed to sendOTAFtpServiceRequest");
    }
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]openFtpService: failed to encryptPwdByPubkey");
    iVar1 = -3;
  }
  if (pcStack_20 != acStack_10) {
    operator_delete(pcStack_20);
  }
  if (apuStack_40[0] != auStack_30) {
    operator_delete(apuStack_40[0]);
  }
  if (apcStack_60[0] != acStack_50) {
    operator_delete(apcStack_60[0]);
  }
  return iVar1;
}

