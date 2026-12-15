// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::bindDevice
// address: 0x2365a0
// body: available
// range: 0x2365a0-0x23674f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23674c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DeviceManager::bindDevice(CarbitECSDK::ECTransportType,
   CarbitECSDK::IECAccessDevice*) */

undefined4 __thiscall
CarbitECSDK::DeviceManager::bindDevice(DeviceManager *this,int param_2,IECAccessDevice *param_3)

{
  pthread_mutex_t *__mutex;
  DeviceManager *pDVar1;
  int iVar2;
  DeviceManager *pDVar3;
  UsbTransport *this_00;
  DeviceManager *pDVar4;
  undefined4 uVar5;
  int local_10 [2];
  UsbTransport *local_8;
  
  __mutex = (pthread_mutex_t *)(this + 0xa8);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (param_3 == (IECAccessDevice *)0x0) {
    ecLog(1,4,"ERROR","[DeviceManager]bindDevice: device is NULL");
LAB_002366c0:
    uVar5 = 0xfffffffe;
  }
  else {
    this[0x10] = (DeviceManager)0x1;
    if (*(DeviceManager **)(this + 0xe8) != (DeviceManager *)0x0) {
      pDVar1 = *(DeviceManager **)(this + 0xe8);
      pDVar4 = this + 0xe0;
      do {
        while (pDVar3 = pDVar1, param_2 <= *(int *)(pDVar3 + 0x20)) {
          pDVar1 = *(DeviceManager **)(pDVar3 + 0x10);
          pDVar4 = pDVar3;
          if (*(DeviceManager **)(pDVar3 + 0x10) == (DeviceManager *)0x0) goto LAB_00236620;
        }
        pDVar1 = *(DeviceManager **)(pDVar3 + 0x18);
      } while (*(DeviceManager **)(pDVar3 + 0x18) != (DeviceManager *)0x0);
LAB_00236620:
      if ((this + 0xe0 != pDVar4) && (*(int *)(pDVar4 + 0x20) <= param_2)) {
        ecLog(1,4,"ERROR","[DeviceManager]bindDevice: type=%d already bound",param_2);
        goto LAB_002366c0;
      }
    }
                    /* try { // try from 00236638 to 0023663b has its CatchHandler @ 00236750 */
    this_00 = operator_new(0x28);
                    /* try { // try from 00236644 to 00236647 has its CatchHandler @ 0023676c */
    UsbTransport::UsbTransport(this_00,param_2);
                    /* try { // try from 00236650 to 00236733 has its CatchHandler @ 00236750 */
    iVar2 = UsbTransport::open(this_00,param_3);
    if (iVar2 == 0) {
      local_10[0] = param_2;
      local_8 = this_00;
      std::
      _Rb_tree<CarbitECSDK::ECTransportType,std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>,std::_Select1st<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>,std::less<CarbitECSDK::ECTransportType>,std::allocator<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>>
      ::_M_emplace_unique<std::pair<CarbitECSDK::ECTransportType,CarbitECSDK::UsbTransport*>>
                ((_Rb_tree<CarbitECSDK::ECTransportType,std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>,std::_Select1st<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>,std::less<CarbitECSDK::ECTransportType>,std::allocator<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>>
                  *)(this + 0xd8),(pair_conflict *)local_10);
      uVar5 = 0;
    }
    else {
      ecLog(1,4,"ERROR","[DeviceManager]bindDevice: failed to open usb transport");
      UsbTransport::~UsbTransport(this_00);
      uVar5 = 0xfffffffd;
      operator_delete(this_00);
    }
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar5;
  }
  pthread_mutex_unlock(__mutex);
  return uVar5;
}

