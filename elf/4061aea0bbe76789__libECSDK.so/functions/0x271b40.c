// 功能：UsbManager：添加 Device。
// rea decompile_all
// name: CarbitECSDK::UsbManager::addDevice
// address: 0x271b40
// body: available
// range: 0x271b40-0x271c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbManager::addDevice(int, libusb_device*) */

void __thiscall
CarbitECSDK::UsbManager::addDevice(UsbManager *this,int param_1,libusb_device *param_2)

{
  char *local_20;
  undefined8 uStack_18;
  char local_10 [16];
  
  local_20 = local_10;
  uStack_18 = 0;
  local_10[0] = '\0';
                    /* try { // try from 00271b74 to 00271c3b has its CatchHandler @ 00271c44 */
  getDeviceName(this,param_2,(string *)&local_20);
  ecLog(1,1,"DEBUG","[UsbManager]addDevice: deviceFd=%d, deviceName=%s\n",0xfffffffd,local_20);
  if ((uint)param_1 < 2) {
    if (this[3] == (UsbManager)0x0) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      DeviceManager::addAndroidDevice
                (Singleton<CarbitECSDK::DeviceManager>::sInstance,0xfffffffd,local_20,param_1);
    }
    if (param_1 == 1) {
      bindAoaHidDevice(this,-3,local_20);
    }
  }
  else {
    addIosDevice(this,-3,(string *)&local_20);
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  return;
}

