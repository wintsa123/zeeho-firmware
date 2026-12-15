// 功能：功能未能确认；可见对 ECHIDTransferLinux::ECHIDTransferLinux、ECHIDTransferLinux::addUsbDevice 的调用。
// rea decompile_all
// name: CarbitECSDK::UsbManager::bindAoaHidDevice
// address: 0x271a30
// body: available
// range: 0x271a30-0x271b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x271ac0 to 0x1e9e00 CarbitECSDK::ECHIDDeviceManager::bindHidDevice (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbManager::bindAoaHidDevice(int, char const*) */

void __thiscall
CarbitECSDK::UsbManager::bindAoaHidDevice(UsbManager *this,int param_1,char *param_2)

{
  int iVar1;
  ECHIDTransferLinux *this_00;
  
  if (*(long **)(this + 0x178) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x178) + 8))();
    *(undefined8 *)(this + 0x178) = 0;
  }
  this_00 = operator_new(0x20);
                    /* try { // try from 00271a70 to 00271a73 has its CatchHandler @ 00271b28 */
  ECHIDTransferLinux::ECHIDTransferLinux(this_00);
  iVar1 = ECHIDTransferLinux::addUsbDevice(this_00,param_1,param_2);
  if (iVar1 == 0) {
    *(ECHIDTransferLinux **)(this + 0x178) = this_00;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECHIDDeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::ECHIDDeviceManager>::createInstance);
    ECHIDDeviceManager::bindHidDevice
              (Singleton<CarbitECSDK::ECHIDDeviceManager>::sInstance,*(undefined8 *)(this + 0x178),1
              );
    return;
  }
  ecLog(1,4,"ERROR","[UsbManager]ECHIDTransferLinux addUsbDevice fail ");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::setHIDSupportStatus(Singleton<CarbitECSDK::ECContext>::sInstance,0,1);
                    /* WARNING: Could not recover jumptable at 0x00271b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this_00 + 8))(this_00);
  return;
}

