// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::forwardToPhone
// address: 0x1ff968
// body: available
// range: 0x1ff968-0x1ffbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ffbb0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::forwardToPhone(CarbitECSDK::ECForwardInfo const&,
   CarbitECSDK::ECForwardInfo&) */

int __thiscall
CarbitECSDK::ECSDKImp::forwardToPhone(ECSDKImp *this,ECForwardInfo *param_1,ECForwardInfo *param_2)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  bool bVar3;
  int iVar4;
  string *psVar5;
  int local_24;
  char *local_20 [2];
  char acStack_10 [16];
  
  if (*(int *)(param_1 + 0x44) == 0) {
    ecLog(1,4,"ERROR","[ECSDKImp]forwardToPhone: remotePort of in is invalid");
    return -2;
  }
  __mutex = (pthread_mutex_t *)(this + 0x38);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  if (*(long *)(this + 0xb0) == 0) {
                    /* try { // try from 001ffaa8 to 001ffaab has its CatchHandler @ 001ffbe0 */
    ecLog(1,4,"ERROR","[ECSDKImp]forwardToPhone: failed to forwardToPhone, because of pxc is null");
    iVar4 = -3;
  }
  else {
    local_20[0] = acStack_10;
    iVar4 = *(int *)(this + 0x98);
                    /* try { // try from 001ff9dc to 001ff9df has its CatchHandler @ 001ffbe0 */
    FUN_001f2c80((string *)local_20,&DAT_003eb0d8,&DAT_003eb0e1);
    if (iVar4 == 0xe) {
                    /* try { // try from 001ffb78 to 001ffb7b has its CatchHandler @ 001ffbf8 */
      ecLog(1,4,"ERROR",
            "[ECSDKImp]forwardToPhone: failed to forwardToPhone, because of type is EC_TRANSPORT_MAX"
           );
      bVar3 = true;
      iVar4 = -3;
    }
    else {
      bVar1 = iVar4 - 6U < 2;
      bVar3 = iVar4 == 2 || bVar1;
      if (iVar4 == 2 || bVar1) {
                    /* try { // try from 001ffa10 to 001ffa13 has its CatchHandler @ 001ffc0c */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
                    /* try { // try from 001ffa20 to 001ffa23 has its CatchHandler @ 001ffbdc */
        psVar5 = (string *)
                 ECContext::getWifiPhoneIp_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
                    /* try { // try from 001ffa2c to 001ffa2f has its CatchHandler @ 001ffbb4 */
        std::__cxx11::string::_M_assign((string *)local_20,psVar5);
        iVar4 = 0;
        snprintf((char *)param_2,0x40,"%s",local_20[0]);
        *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x44);
        *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
      }
      else {
        pthread_mutex_unlock(__mutex);
        iVar2 = *(int *)(param_1 + 0x44);
        local_24 = *(int *)(param_1 + 0x40);
        if (*(int *)(param_1 + 0x40) < 1) {
          local_24 = iVar2;
        }
                    /* try { // try from 001ffb10 to 001ffb13 has its CatchHandler @ 001ffc08 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   Singleton<CarbitECSDK::DeviceManager>::createInstance);
                    /* try { // try from 001ffb28 to 001ffb2b has its CatchHandler @ 001ffbfc */
        iVar4 = DeviceManager::forwardToPhone
                          (Singleton<CarbitECSDK::DeviceManager>::sInstance,&local_24,iVar2);
        if (iVar4 == 0) {
          snprintf((char *)param_2,0x40,"%s",local_20[0]);
          *(int *)(param_2 + 0x40) = local_24;
          *(int *)(param_2 + 0x44) = iVar2;
        }
      }
    }
    if (local_20[0] != acStack_10) {
      operator_delete(local_20[0]);
    }
    if (!bVar3) {
      return iVar4;
    }
  }
  pthread_mutex_unlock(__mutex);
  return iVar4;
}

