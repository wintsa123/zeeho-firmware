// 功能：功能未能确认；可见对 std::__throw_system_error、ECContext::getPhoneInfo 的调用。
// rea decompile_all
// name: CarbitECSDK::ECHIDDeviceManager::permitSendHIDTouchEvent
// address: 0x2bdf38
// body: available
// range: 0x2bdf38-0x2be06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2be068 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDDeviceManager::permitSendHIDTouchEvent(CarbitECSDK::ECTouchEventData,
   CarbitECSDK::ECTouchEventType, CarbitECSDK::ECTransportType) */

undefined1 __thiscall
CarbitECSDK::ECHIDDeviceManager::permitSendHIDTouchEvent
          (ECHIDDeviceManager *this,undefined8 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined6 uStack_18;
  undefined2 local_12;
  undefined6 uStack_10;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x18));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (*(ECHIDTouchDevice **)this == (ECHIDTouchDevice *)0x0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    lVar3 = ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
    if ((*(uint *)(lVar3 + 0x1c) & 0xfffffffd) != 4) {
      ecLog(1,4,"ERROR","[ECHIDDeviceManager]permitSendHIDTouchEvent:mTouchDevice is null");
    }
  }
  else {
    iVar2 = *(int *)(this + 0x10);
    if (iVar2 == 1) {
      if (param_4 == 1) goto LAB_002bdfdc;
    }
    else if (iVar2 == 2) {
      if (param_4 == 2) goto LAB_002bdfdc;
    }
    else if ((iVar2 != 3) || ((param_4 & 0xfffffffd) == 4)) {
LAB_002bdfdc:
      local_30 = *param_2;
      uStack_28 = param_2[1];
      local_20 = param_2[2];
      uStack_18 = (undefined6)param_2[3];
      local_12 = (undefined2)*(undefined8 *)((long)param_2 + 0x1e);
      uStack_10 = (undefined6)((ulong)*(undefined8 *)((long)param_2 + 0x1e) >> 0x10);
                    /* try { // try from 002bdffc to 002be063 has its CatchHandler @ 002be06c */
      uVar1 = ECHIDTouchDevice::permitSendHIDTouchEvent
                        (*(ECHIDTouchDevice **)this,&local_30,param_3);
      goto LAB_002bdfac;
    }
  }
  uVar1 = 0;
LAB_002bdfac:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x18));
  return uVar1;
}

