// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::ECHIDDeviceManager::bindHidDevice
// address: 0x2be088
// body: available
// range: 0x2be088-0x2be30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2be30c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDDeviceManager::bindHidDevice(CarbitECSDK::ECHIDTransfer*,
   CarbitECSDK::ECHIDTransferType) */

int __thiscall
CarbitECSDK::ECHIDDeviceManager::bindHidDevice
          (ECHIDDeviceManager *this,ECHIDTransfer *param_1,int param_3)

{
  int iVar1;
  ECHIDTouchDevice *this_00;
  ECHIDConsumerDevice *this_01;
  
  ecLog(1,1,"DEBUG","[ECHIDDeviceManager]bindHidDevice type = %d",param_3);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(long **)this != (long *)0x0) {
    (**(code **)(**(long **)this + 8))();
    *(undefined8 *)this = 0;
  }
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
    *(undefined8 *)(this + 8) = 0;
  }
                    /* try { // try from 002be120 to 002be123 has its CatchHandler @ 002be338 */
  this_00 = operator_new(0x68);
                    /* try { // try from 002be12c to 002be12f has its CatchHandler @ 002be334 */
  ECHIDTouchDevice::ECHIDTouchDevice(this_00,param_1);
  *(ECHIDTouchDevice **)this = this_00;
                    /* try { // try from 002be138 to 002be13b has its CatchHandler @ 002be338 */
  this_01 = operator_new(0x28);
                    /* try { // try from 002be144 to 002be147 has its CatchHandler @ 002be310 */
  ECHIDConsumerDevice::ECHIDConsumerDevice(this_01,param_1);
  *(ECHIDConsumerDevice **)(this + 8) = this_01;
                    /* try { // try from 002be150 to 002be307 has its CatchHandler @ 002be338 */
  iVar1 = registerHid(this);
  if (iVar1 == 0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::setHIDSupportStatus(Singleton<CarbitECSDK::ECContext>::sInstance,1,param_3);
    iVar1 = sendDescriptor(this);
    if (iVar1 == 0) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setHIDSupportStatus(Singleton<CarbitECSDK::ECContext>::sInstance,1,param_3);
      *(int *)(this + 0x10) = param_3;
    }
    else {
      ecLog(1,4,"ERROR","[ECHIDDeviceManager]bindHidDevice:sendDescriptor fail");
      ecLog(1,4,"ERROR",
            "[ECHIDDeviceManager]bindHidDevice:sendDescriptor fail,have to switch to app inner touch,system touch not supported"
           );
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setHIDSupportStatus(Singleton<CarbitECSDK::ECContext>::sInstance,0,param_3);
      *(int *)(this + 0x10) = param_3;
    }
    if (param_3 == 2) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                 Singleton<CarbitECSDK::ECSDKImp>::createInstance);
      (**(code **)(*Singleton<CarbitECSDK::ECSDKImp>::sInstance + 0x398))
                (Singleton<CarbitECSDK::ECSDKImp>::sInstance,1);
    }
    ecLog(1,1,"DEBUG","[ECHIDDeviceManager]bindHidDevice type = %d end",param_3);
  }
  else {
    ecLog(1,4,"ERROR","[ECHIDDeviceManager]bindHidDevice:registerHid fail");
    ecLog(1,4,"ERROR",
          "[ECHIDDeviceManager]bindHidDevice:registerHid fail,have to switch to app inner touch,system touch not supported"
         );
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::setHIDSupportStatus(Singleton<CarbitECSDK::ECContext>::sInstance,0,param_3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x18));
  return iVar1;
}

